;;; -*- Mode: Lisp -*-
;;; CLIM 2, written from its published specification (the Common Lisp Interface Manager, release 2, by Scott McKay, William York and others). No one else's CLIM was looked at. What the specification names is exported
(defpackage "CLIM" (:use "COMMON-LISP")
  (:export
    #:*default-text-style* #:*undefined-text-style* #:+background-ink+ #:+black+ #:+everywhere+ #:+flipping-ink+ #:+foreground-ink+ #:+green+ #:+identity-transformation+
    #:+nowhere+ #:+red+ #:area #:areap #:bounding-rectangle #:bounding-rectangle* #:bounding-rectangle-height #:bounding-rectangle-max-x #:bounding-rectangle-max-y
    #:bounding-rectangle-min-x #:bounding-rectangle-min-y #:bounding-rectangle-p #:bounding-rectangle-position #:bounding-rectangle-size #:bounding-rectangle-width #:color
    #:color-ihs #:color-rgb #:colorp #:compose-in #:compose-out #:compose-over #:compose-rotation-with-transformation #:compose-scaling-with-transformation
    #:compose-transformation-with-rotation #:compose-transformation-with-scaling #:compose-transformation-with-translation #:compose-transformations
    #:compose-translation-with-transformation #:contrasting-dash-pattern-limit #:contrasting-inks-limit #:coordinate #:copy-area #:design #:designp #:draw-arrow
    #:draw-arrow* #:draw-circle #:draw-circle* #:draw-design #:draw-ellipse #:draw-ellipse* #:draw-line #:draw-line* #:draw-lines #:draw-lines* #:draw-oval #:draw-oval*
    #:draw-point #:draw-point* #:draw-points #:draw-points* #:draw-polygon #:draw-polygon* #:draw-rectangle* #:draw-text #:draw-text* #:ellipse #:ellipse-center-point
    #:ellipse-center-point* #:ellipse-end-angle #:ellipse-not-well-defined #:ellipse-radii #:ellipse-start-angle #:ellipsep #:elliptical #:elliptical-arc #:elliptical-arc-p
    #:even-scaling-transformation-p #:identity-transformation-p #:invert-transformation #:invertible-transformation-p #:invoke-with-drawing-options #:invoke-with-text-style
    #:line #:line-end-point #:line-end-point* #:line-start-point #:line-start-point* #:line-style #:line-style-cap-shape #:line-style-dashes #:line-style-joint-shape
    #:line-style-p #:line-style-thickness #:line-style-unit #:linep #:make-3-point-transformation #:make-3-point-transformation* #:make-bounding-rectangle
    #:make-contrasting-dash-patterns #:make-contrasting-inks #:make-device-font-text-style #:make-ellipse #:make-ellipse* #:make-elliptical-arc #:make-elliptical-arc*
    #:make-flipping-ink #:make-gray-color #:make-ihs-color #:make-line #:make-line* #:make-line-style #:make-opacity #:make-point #:make-polygon #:make-polygon*
    #:make-polyline #:make-polyline* #:make-rectangle #:make-rectangle* #:make-reflection-transformation #:make-reflection-transformation* #:make-rgb-color
    #:make-rotation-transformation #:make-rotation-transformation* #:make-scaling-transformation #:make-scaling-transformation* #:make-text-style #:make-transformation
    #:make-translation-transformation #:map-over-polygon-coordinates #:map-over-polygon-segments #:map-over-region-set-regions #:medium #:medium-background
    #:medium-current-text-style #:medium-default-text-style #:medium-draw-ellipse* #:medium-draw-line* #:medium-draw-lines* #:medium-draw-point* #:medium-draw-points*
    #:medium-draw-polygon* #:medium-draw-rectangle* #:medium-draw-text* #:medium-foreground #:medium-ink #:medium-line-style #:medium-merged-text-style #:medium-text-style
    #:medium-transformation #:mediump #:merge-text-styles #:opacity #:opacity-value #:opacityp #:parse-text-style #:path #:pathp #:point #:point-position #:point-x #:point-y
    #:pointp #:polygon #:polygon-points #:polygonp #:polyline #:polyline-closed #:polylinep #:port #:rectangle #:rectangle-edges* #:rectangle-height #:rectangle-max-point
    #:rectangle-max-x #:rectangle-max-y #:rectangle-min-point #:rectangle-min-x #:rectangle-min-y #:rectangle-size #:rectangle-width #:rectanglep
    #:rectilinear-transformation-p #:reflection-transformation-p #:reflection-underspecified #:region #:region-contains-position-p #:region-contains-region-p
    #:region-difference #:region-equal #:region-intersection #:region-intersects-region-p #:region-set #:region-set-not-rectangular #:region-set-p #:region-set-regions
    #:region-union #:regionp #:rigid-transformation-p #:scaling-transformation-p #:singular-transformation #:standard-bounding-rectangle #:standard-ellipse
    #:standard-elliptical-arc #:standard-line #:standard-line-style #:standard-point #:standard-polygon #:standard-polyline #:standard-rectangle #:standard-region-difference
    #:standard-region-intersection #:standard-region-union #:standard-text-style #:text-size #:text-style #:text-style-ascent #:text-style-components #:text-style-descent
    #:text-style-face #:text-style-family #:text-style-fixed-width-p #:text-style-height #:text-style-mapping #:text-style-p #:text-style-size #:text-style-width
    #:transform-distance #:transform-position #:transform-rectangle* #:transform-region #:transformation #:transformation-equal #:transformation-error
    #:transformation-underspecified #:transformationp #:translation-transformation-p #:untransform-distance #:untransform-position #:untransform-rectangle*
    #:untransform-region #:with-bounding-rectangle* #:with-drawing-options #:with-first-quadrant-coordinates #:with-local-coordinates #:with-rotation #:with-scaling
    #:with-text-face #:with-text-family #:with-text-size #:with-text-style #:with-translation
    #:+alice-blue+ #:+antique-white+ #:+aquamarine+ #:+azure+ #:+beige+ #:+bisque+ #:+blanched-almond+ #:+blue+ #:+blue-violet+ #:+brown+ #:+burlywood+ #:+cadet-blue+
    #:+chartreuse+ #:+chocolate+ #:+coral+ #:+cornflower-blue+ #:+cornsilk+ #:+cyan+ #:+dark-goldenrod+ #:+dark-green+ #:+dark-khaki+ #:+dark-olive-green+ #:+dark-orange+
    #:+dark-orchid+ #:+dark-salmon+ #:+dark-sea-green+ #:+dark-slate-blue+ #:+dark-slate-gray+ #:+dark-turquoise+ #:+dark-violet+ #:+deep-pink+ #:+deep-sky-blue+
    #:+dim-gray+ #:+dodger-blue+ #:+firebrick+ #:+floral-white+ #:+forest-green+ #:+gainsboro+ #:+ghost-white+ #:+gold+ #:+goldenrod+ #:+gray+ #:+green-yellow+ #:+honeydew+
    #:+hot-pink+ #:+indian-red+ #:+ivory+ #:+khaki+ #:+lavender+ #:+lavender-blush+ #:+lawn-green+ #:+lemon-chiffon+ #:+light-blue+ #:+light-coral+ #:+light-cyan+
    #:+light-goldenrod+ #:+light-goldenrod-yellow+ #:+light-gray+ #:+light-pink+ #:+light-salmon+ #:+light-sea-green+ #:+light-sky-blue+ #:+light-slate-blue+
    #:+light-slate-gray+ #:+light-steel-blue+ #:+light-yellow+ #:+lime-green+ #:+linen+ #:+magenta+ #:+maroon+ #:+medium-aquamarine+ #:+medium-blue+ #:+medium-orchid+
    #:+medium-purple+ #:+medium-sea-green+ #:+medium-slate-blue+ #:+medium-spring-green+ #:+medium-turquoise+ #:+medium-violet-red+ #:+midnight-blue+ #:+mint-cream+
    #:+misty-rose+ #:+moccasin+ #:+navajo-white+ #:+navy-blue+ #:+old-lace+ #:+olive-drab+ #:+orange+ #:+orange-red+ #:+orchid+ #:+pale-goldenrod+ #:+pale-green+
    #:+pale-turquoise+ #:+pale-violet-red+ #:+papaya-whip+ #:+peach-puff+ #:+peru+ #:+pink+ #:+plum+ #:+powder-blue+ #:+purple+ #:+rosy-brown+ #:+royal-blue+
    #:+saddle-brown+ #:+salmon+ #:+sandy-brown+ #:+sea-green+ #:+seashell+ #:+sienna+ #:+sky-blue+ #:+slate-blue+ #:+slate-gray+ #:+snow+ #:+spring-green+ #:+steel-blue+
    #:+tan+ #:+thistle+ #:+tomato+ #:+turquoise+ #:+violet+ #:+violet-red+ #:+wheat+ #:+white+ #:+white-smoke+ #:+yellow+ #:+yellow-green+
    #:*default-server-path* #:+control-key+ #:+hyper-key+ #:+meta-key+ #:+pointer-left-button+ #:+pointer-middle-button+ #:+pointer-right-button+ #:+shift-key+ #:+super-key+
    #:add-watcher #:bury-sheet #:child-containing-position #:children-overlapping-rectangle* #:children-overlapping-region #:delegate-sheet-delegate
    #:delegate-sheet-input-mixin #:delete-watcher #:destroy-port #:device-event #:dispatch-event #:dispatch-repaint #:distribute-event #:event #:event-listen
    #:event-modifier-state #:event-peek #:event-read #:event-read-no-hang #:event-sheet #:event-timestamp #:event-type #:event-unread #:eventp #:find-graft #:find-port
    #:graft #:graft-height #:graft-orientation #:graft-pixels-per-inch #:graft-pixels-per-millimeter #:graft-units #:graft-width #:handle-event #:handle-repaint
    #:immediate-repainting-mixin #:immediate-sheet-input-mixin #:key-modifier-state-match-p #:key-name #:key-press-event #:key-release-event #:keyboard-event
    #:keyboard-event-character #:keyboard-event-key-name #:map-over-grafts #:map-over-ports #:map-sheet-position-to-child #:map-sheet-position-to-parent
    #:map-sheet-rectangle*-to-child #:map-sheet-rectangle*-to-parent #:move-and-resize-sheet #:move-sheet #:mute-repainting-mixin #:mute-sheet-input-mixin
    #:mute-sheet-output-mixin #:note-sheet-adopted #:note-sheet-degrafted #:note-sheet-disabled #:note-sheet-disowned #:note-sheet-enabled #:note-sheet-grafted
    #:note-sheet-region-changed #:note-sheet-transformation-changed #:permanent-medium-sheet-output-mixin #:pointer-button-click-and-hold-event #:pointer-button-click-event
    #:pointer-button-double-click-event #:pointer-button-event #:pointer-button-hold-event #:pointer-button-press-event #:pointer-button-release-event #:pointer-enter-event
    #:pointer-event #:pointer-event-button #:pointer-event-delta-x #:pointer-event-delta-y #:pointer-event-native-x #:pointer-event-native-y #:pointer-event-pointer
    #:pointer-event-x #:pointer-event-y #:pointer-exit-event #:pointer-motion-event #:pointer-position #:pointer-scroll-event #:port-keyboard-input-focus #:port-properties
    #:port-server-path #:process-next-event #:queue-event #:queue-repaint #:raise-sheet #:reorder-sheets #:repaint-sheet #:reset-watcher #:resize-sheet #:restart-port
    #:sheet #:sheet-adopt-child #:sheet-allocated-region #:sheet-already-has-parent #:sheet-ancestor-p #:sheet-children #:sheet-delta-transformation #:sheet-direct-mirror
    #:sheet-disown-child #:sheet-enabled-children #:sheet-enabled-p #:sheet-grafted-p #:sheet-identity-transformation-mixin #:sheet-is-mute-for-input #:sheet-is-not-ancestor
    #:sheet-leaf-mixin #:sheet-medium #:sheet-mirror #:sheet-mirrored-ancestor #:sheet-multiple-child-mixin #:sheet-native-transformation #:sheet-occluding-sheets
    #:sheet-ordering-underspecified #:sheet-parent #:sheet-parent-mixin #:sheet-region #:sheet-siblings #:sheet-single-child-mixin #:sheet-supports-only-one-child
    #:sheet-transformation #:sheet-transformation-mixin #:sheet-translation-mixin #:sheet-viewable-p #:sheet-with-input #:sheet-y-inverting-transformation-mixin #:sheetp
    #:standard-pointer #:standard-repainting-mixin #:standard-sheet-input-mixin #:standard-sheet-output-mixin #:temporary-medium-sheet-output-mixin #:timer-event
    #:window-configuration-event #:window-event #:window-event-mirrored-sheet #:window-event-native-region #:window-event-region #:window-repaint-event #:with-graft-locked
    #:with-port-locked #:with-sheet-medium #:with-sheet-medium-bound
    #:add-character-output-to-text-record #:add-output-record #:add-string-output-to-text-record #:beep #:clear-output-record #:cursor #:cursor-position #:cursor-sheet
    #:cursor-visibility #:cursorp #:delete-output-record #:display-cursor #:displayed-output-record #:displayed-output-record-p #:erase-output-record
    #:extended-output-stream #:extended-output-stream-p #:graphics-displayed-output-record #:graphics-displayed-output-record-p #:highlight-output-record
    #:invoke-with-new-output-record #:invoke-with-output-recording-options #:invoke-with-output-to-output-record #:invoke-with-room-for-graphics
    #:make-design-from-output-record #:map-over-output-records-containing-position #:map-over-output-records-overlapping-region #:medium-buffering-output-p #:output-record
    #:output-record-children #:output-record-count #:output-record-end-cursor-position #:output-record-hit-detection-rectangle* #:output-record-p #:output-record-parent
    #:output-record-position #:output-record-refined-sensitivity-test #:output-record-start-cursor-position #:output-recording-stream #:output-recording-stream-p
    #:recompute-extent-for-changed-child #:recompute-extent-for-new-child #:recorded #:replay #:replay-output-record #:set-cursor-position #:set-output-record-position
    #:set-stream-cursor-position #:set-window-viewport-position #:setf* #:standard-extended-output-stream #:standard-output-recording-stream #:standard-output-stream
    #:standard-sequence-output-record #:standard-text-cursor #:standard-tree-output-history #:standard-tree-output-record #:stream-add-character-output
    #:stream-add-output-record #:stream-add-string-output #:stream-advance-to-column #:stream-baseline #:stream-character-width #:stream-clear-output
    #:stream-close-text-output-record #:stream-current-output-record #:stream-cursor-position #:stream-default-view #:stream-drawing-p #:stream-end-of-line-action
    #:stream-end-of-page-action #:stream-finish-output #:stream-force-output #:stream-fresh-line #:stream-increment-cursor-position #:stream-line-column #:stream-line-height
    #:stream-output-history #:stream-output-history-mixin #:stream-recording-p #:stream-replay #:stream-start-line-p #:stream-string-width #:stream-terpri
    #:stream-text-cursor #:stream-text-margin #:stream-text-output-record #:stream-vertical-spacing #:stream-write-char #:stream-write-string #:text-displayed-output-record
    #:text-displayed-output-record-p #:text-displayed-output-record-string #:text-record #:tree-recompute-extent #:window-clear #:window-erase-viewport #:window-refresh
    #:window-stream #:window-viewport #:window-viewport-position #:with-end-of-line-action #:with-end-of-page-action #:with-new-output-record #:with-output-buffered
    #:with-output-recording-options #:with-output-to-output-record #:with-room-for-graphics
    #:*abort-gestures* #:*accelerator-gestures* #:*application-frame* #:*gesture-names* #:*input-context* #:*input-wait-handler* #:*input-wait-test* #:*null-presentation*
    #:*pointer-button-press-handler* #:+gadget-dialog-view+ #:+gadget-menu-view+ #:+gadget-view+ #:+pointer-documentation-view+ #:+textual-dialog-view+
    #:+textual-menu-view+ #:+textual-view+ #:abort-gesture #:abort-gesture-event #:accelerator-gesture #:accelerator-gesture-event #:accelerator-gesture-numeric-argument
    #:accept #:accept-1 #:accept-from-string #:accept-present-default #:add-gesture-name #:apply-presentation-generic-function #:blank-area #:call-presentation-menu
    #:call-presentation-translator #:class-presentation-type-name #:command-table #:command-table-already-exists #:command-table-error #:command-table-inherit-from
    #:command-table-name #:command-table-not-found #:command-table-p #:completion #:default-describe-presentation-type #:define-default-presentation-method
    #:define-drag-and-drop-translator #:define-gesture-name #:define-presentation-action #:define-presentation-generic-function #:define-presentation-method
    #:define-presentation-to-command-translator #:define-presentation-translator #:define-presentation-type #:define-presentation-type-abbreviation #:delete-gesture-name
    #:describe-presentation-type #:do-command-table-inheritance #:document-presentation-translator #:drag-output-record #:dragging-output #:event-matches-gesture-name-p
    #:expand-presentation-type-abbreviation #:expand-presentation-type-abbreviation-1 #:expression #:extended-input-stream #:extended-input-stream-p
    #:find-applicable-translators #:find-command-table #:find-innermost-applicable-presentation #:find-presentation-translators #:find-presentation-type-class #:form
    #:frame-command-table #:funcall-presentation-generic-function #:gadget-dialog-view #:gadget-menu-view #:gadget-view #:gesture-processing-handler
    #:highlight-applicable-presentation #:highlight-presentation #:make-command-table #:make-presentation-type-specifier #:map-over-presentation-type-supertypes
    #:member-alist #:member-sequence #:modifier-state-matches-gesture-name-p #:null-or-type #:pointer #:pointer-buttons #:pointer-cursor #:pointer-documentation-view
    #:pointer-port #:pointer-sheet #:pointerp #:present #:present-to-string #:presentation #:presentation-default-preprocessor #:presentation-matches-context-type
    #:presentation-modifier #:presentation-object #:presentation-refined-position-test #:presentation-single-box #:presentation-subtypep #:presentation-type
    #:presentation-type-direct-supertypes #:presentation-type-history #:presentation-type-name #:presentation-type-of #:presentation-type-options
    #:presentation-type-parameters #:presentation-type-specifier-p #:presentation-typep #:presentationp #:prompt-for-accept #:prompt-for-accept-1 #:read-gesture
    #:sequence-enumerated #:set-highlighted-presentation #:standard-command-table #:standard-extended-input-stream #:standard-input-stream #:standard-presentation
    #:stream-accept #:stream-clear-input #:stream-input-buffer #:stream-input-wait #:stream-listen #:stream-peek-char #:stream-pointer-position #:stream-pointers
    #:stream-present #:stream-primary-pointer #:stream-read-char #:stream-read-char-no-hang #:stream-read-gesture #:stream-read-line #:stream-restore-input-focus
    #:stream-set-input-focus #:stream-unread-char #:stream-unread-gesture #:subset #:subset-alist #:subset-completion #:subset-sequence #:test-presentation-translator
    #:textual-dialog-view #:textual-menu-view #:textual-view #:throw-highlighted-presentation #:token-or-type #:tracking-pointer #:type-or-string
    #:unhighlight-highlighted-presentation #:unread-gesture #:view #:viewp #:with-input-context #:with-input-focus #:with-output-as-presentation
    #:with-presentation-type-decoded #:with-presentation-type-options #:with-presentation-type-parameters
    #:*activation-gestures* #:*completion-gestures* #:*delimiter-gestures* #:*help-gestures* #:*possibilities-gestures* #:*standard-activation-gestures*
    #:activation-gesture-p #:complete-from-generator #:complete-from-possibilities #:complete-input #:completing-from-suggestions #:delimiter-gesture-p
    #:erase-input-buffer #:immediate-rescan #:input-editing-stream #:input-editing-stream-p #:input-not-of-required-type #:presentation-replace-input #:queue-rescan
    #:read-token #:redraw-input-buffer #:replace-input #:rescan-if-necessary #:reset-scan-pointer #:simple-parse-error #:standard-input-editing-stream
    #:stream-insertion-pointer #:stream-process-gesture #:stream-rescanning-p #:stream-scan-pointer #:suggest #:with-accept-help #:with-activation-gestures
    #:with-delimiter-gestures #:with-input-editing #:with-input-editor-typeout #:write-token
    #:adjust-item-list-cells #:adjust-multiple-columns #:adjust-table-cells #:cell-align-x #:cell-align-y #:cell-min-height #:cell-min-width #:cell-output-record
    #:cell-output-record-p #:column-output-record #:column-output-record-p #:define-border-type #:define-graph-type #:filling-output #:format-graph-from-roots
    #:format-items #:format-textual-list #:formatting-cell #:formatting-column #:formatting-item-list #:formatting-row #:formatting-table #:generate-graph-nodes
    #:graph-node-children #:graph-node-object #:graph-node-output-record #:graph-node-output-record-p #:graph-node-parents #:graph-output-record #:graph-output-record-p
    #:graph-root-nodes #:indenting-output #:item-list-output-record #:item-list-output-record-p #:layout-graph-edges #:layout-graph-nodes #:map-over-item-list-cells
    #:map-over-row-cells #:map-over-table-elements #:row-output-record #:row-output-record-p #:standard-cell-output-record #:standard-column-output-record
    #:standard-graph-node-output-record #:standard-graph-output-record #:standard-item-list-output-record #:standard-row-output-record #:standard-table-output-record
    #:surrounding-output-with-border #:table-output-record #:table-output-record-p
    #:*command-argument-delimiters* #:*command-dispatchers* #:*command-name-delimiters* #:*command-parser* #:*command-unparser* #:*default-frame-manager*
    #:*numeric-argument-marker* #:*partial-command-parser* #:*pointer-documentation-output* #:*unsupplied-argument-marker* #:+fill+ #:accept-values
    #:accept-values-command-button #:accept-values-resynchronize #:accepting-values #:action-gadget #:activate-callback #:activate-gadget #:add-command-to-command-table
    #:add-keystroke-to-command-table #:add-menu-item-to-command-table #:add-presentation-translator-to-command-table #:adopt-frame #:allocate-space #:application-frame
    #:application-frame-p #:application-pane #:armed-callback #:bboard-pane #:border-pane #:bordering #:change-space-requirements #:changing-space-requirements
    #:client-setting #:clim-stream-pane #:command #:command-accessible-in-command-table-p #:command-already-present #:command-arguments #:command-enabled
    #:command-line-command-parser #:command-line-command-unparser #:command-line-name-for-command #:command-line-read-remaining-arguments-for-partial-command
    #:command-menu-item-options #:command-menu-item-type #:command-menu-item-value #:command-menu-pane #:command-name #:command-not-accessible #:command-not-present
    #:command-or-form #:command-present-in-command-table-p #:command-table-complete-input #:compose-space #:deactivate-gadget #:default-frame-top-level
    #:define-application-frame #:define-command #:define-command-table #:disable-frame #:disarmed-callback #:disown-frame #:display-command-menu
    #:display-command-table-menu #:display-exit-boxes #:drag-callback #:draw-standard-menu #:enable-frame #:execute-frame-command #:find-command-from-command-line-name
    #:find-frame-manager #:find-keystroke-item #:find-menu-item #:find-pane-for-frame #:find-pane-named #:find-presentation-translator #:frame-calling-frame
    #:frame-current-layout #:frame-current-panes #:frame-document-highlighted-presentation #:frame-drag-and-drop-feedback #:frame-drag-and-drop-highlighting
    #:frame-error-output #:frame-exit #:frame-find-innermost-applicable-presentation #:frame-input-context-button-press-handler #:frame-maintain-presentation-histories
    #:frame-manager #:frame-manager-frames #:frame-mananger-p #:frame-name #:frame-pane #:frame-panes #:frame-parent #:frame-pointer-documentation-output
    #:frame-pretty-name #:frame-properties #:frame-query-io #:frame-replay #:frame-standard-input #:frame-standard-output #:frame-state #:frame-top-level-sheet #:gadget
    #:gadget-activate-callback #:gadget-armed-callback #:gadget-client #:gadget-disarmed-callback #:gadget-id #:gadget-label #:gadget-label-align-x
    #:gadget-label-align-y #:gadget-label-text-style #:gadget-max-value #:gadget-min-value #:gadget-orientation #:gadget-output-record #:gadget-show-value-p
    #:gadget-value #:gadget-value-changed-callback #:gadgetp #:generate-panes #:get-frame-pane #:global-command-table #:grid-pane #:hbox-pane #:horizontally
    #:hrack-pane #:interactor-pane #:invoke-accept-values-command-button #:label-pane #:labelled #:labelled-gadget #:layout-frame #:lookup-keystroke-command-item
    #:lookup-keystroke-item #:make-application-frame #:make-clim-application-pane #:make-clim-interactor-pane #:make-clim-stream-pane #:make-pane #:make-pane-1
    #:make-space-requirement #:map-over-command-table-commands #:map-over-command-table-keystrokes #:map-over-command-table-menu-items #:map-over-command-table-names
    #:map-over-command-table-translators #:menu-button #:menu-button-pane #:menu-choose #:menu-choose-command-from-command-table #:menu-choose-from-drawer
    #:menu-command-parser #:menu-item #:menu-item-display #:menu-item-options #:menu-item-value #:menu-read-remaining-arguments-for-partial-command
    #:note-command-disabled #:note-command-enabled #:note-frame-state-changed #:note-gadget-activated #:note-gadget-deactivated #:note-space-requirements-changed
    #:notify-user #:oriented-gadget #:pane #:pane-background #:pane-foreground #:pane-frame #:pane-name #:pane-needs-redisplay #:pane-scroller #:pane-viewport
    #:pane-viewport-region #:panep #:panes-need-redisplay #:partial-command-p #:pointer-documentation-pane #:print-menu-item #:push-button #:push-button-pane
    #:push-button-show-as-default-p #:radio-box #:radio-box-current-selection #:radio-box-pane #:range-gadget-mixin #:read-command #:read-command-using-keystrokes
    #:read-frame-command #:redisplay-frame-pane #:redisplay-frame-panes #:remove-command-from-command-table #:remove-keystroke-from-command-table
    #:remove-menu-item-from-command-table #:remove-presentation-translator-from-command-table #:reset-frame #:restraining #:restraining-pane #:run-frame-top-level
    #:scroll-bar #:scroll-bar-drag-callback #:scroll-bar-drag-down-line-callback #:scroll-bar-drag-down-page-callback #:scroll-bar-drag-up-line-callback
    #:scroll-bar-drag-up-page-callback #:scroll-bar-pane #:scroll-bar-scroll-to-bottom-callback #:scroll-bar-scroll-to-top-callback #:scroll-down-line-callback
    #:scroll-down-page-callback #:scroll-extent #:scroll-to-bottom-callback #:scroll-to-top-callback #:scroll-up-line-callback #:scroll-up-page-callback #:scroller-pane
    #:scrolling #:shrink-frame #:slider #:slider-drag-callback #:slider-pane #:space-requirement-height #:space-requirement-max-height #:space-requirement-max-width
    #:space-requirement-min-height #:space-requirement-min-width #:space-requirement-width #:spacer-pane #:spacing #:standard-application-frame #:standard-gadget
    #:substitute-numeric-argument-marker #:table-pane #:tabling #:text-editor #:text-editor-pane #:text-field #:text-field-pane #:title-pane #:toggle-button
    #:toggle-button-indicator-type #:toggle-button-pane #:user-command-table #:value-changed-callback #:value-gadget #:vbox-pane #:vertically #:vrack-pane
    #:with-application-frame #:with-command-table-keystrokes #:with-frame-manager #:with-look-and-feel-realization #:with-menu #:with-output-as-gadget #:with-radio-box))
(defpackage "CLIM-USER" (:use "COMMON-LISP" "CLIM"))	;for programs, as the specification has it
