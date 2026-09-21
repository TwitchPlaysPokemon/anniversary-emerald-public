ArtisanCave_MiniKanto_MapScripts::
	.byte 0

MiniKanto_EventScript_CoolDiscussion1::
	msgbox MiniKanto_Text_CoolDiscussion1, MSGBOX_DEFAULT
	release
	end
	
MiniKanto_EventScript_CoolDiscussion2::
	msgbox MiniKanto_Text_CoolDiscussion2, MSGBOX_DEFAULT
	release
	end
	
MiniKanto_EventScript_Sign::
	msgbox MiniKanto_Text_Sign, MSGBOX_SIGN
	end
	
MiniKanto_Text_CoolDiscussion1:
	.string "So, we finally got out of that cave, but\n"
	.string "now we're in Kanto?\p"
	.string "And there's nobody here? What the heck\n"
	.string "is happening?$"
MiniKanto_Text_CoolDiscussion2:
	.string "Listen, I've been to Kanto before,\n"
	.string "and it's much bigger than this.\p"
	.string "We must be in a… Kanto-themed theme park\n"
	.string "or something.$"
	
MiniKanto_Text_Sign:
	.string "Project Donpongon has begun!\n"
	.string "Pre-order today at Silph Co.!\p"
	.string "…\p"
	.string "There's no way that's the final product\n"
	.string "name, right?$"
