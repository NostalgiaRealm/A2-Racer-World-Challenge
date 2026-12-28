
/* ==== FUN_0041abe0 @ 0041abe0 ==== 
 * signature: undefined FUN_0041abe0(void)
 * body: 0041abe0-0041acc3
 */

void __fastcall FUN_0041abe0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  char local_8 [4];
  char local_4 [4];
  
  local_4._0_2_ = s_Fonts_0062d344._4_2_;
  local_8 = (char  [4])s_Fonts_0062d344._0_4_;
  FUN_00475cf0();
  FUN_00475cf0();
  thunk_FUN_00480530();
  FUN_0047ff00();
  FUN_00477bd0(local_8);
  iVar2 = 0;
  do {
    uVar1 = FUN_00475330(&stack0x00000004,&DAT_0062af4c,iVar2);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    uVar1 = FUN_00478720(local_c,local_10 + 6,&DAT_00654ebc);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    if (*(short *)(local_14 + 2) != 0) {
      FUN_004831c0(&local_14,param_1);
    }
    iVar2 = iVar2 + 1;
  } while (*(short *)(local_14 + 2) != 0);
  FUN_00475e70();
  FUN_00475e70();
  return;
}


