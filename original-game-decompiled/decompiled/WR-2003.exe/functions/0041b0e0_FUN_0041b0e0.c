
/* ==== FUN_0041b0e0 @ 0041b0e0 ==== 
 * signature: undefined FUN_0041b0e0(void)
 * body: 0041b0e0-0041b1c3
 */

void __fastcall FUN_0041b0e0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  char local_8 [4];
  char local_4 [4];
  
  local_4._0_2_ = s_Fonts_0063b434._4_2_;
  local_8 = (char  [4])s_Fonts_0063b434._0_4_;
  FUN_00477f20();
  FUN_00477f20();
  thunk_FUN_004825b0();
  FUN_00481f60();
  FUN_00479ef0(local_8);
  iVar2 = 0;
  do {
    uVar1 = FUN_004774b0(&stack0x00000004,&DAT_00638f4c,iVar2);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    uVar1 = FUN_0047aa70(local_c,local_10 + 6,&DAT_006633a4);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    if (*(short *)(local_14 + 2) != 0) {
      FUN_00485300(&local_14,param_1);
    }
    iVar2 = iVar2 + 1;
  } while (*(short *)(local_14 + 2) != 0);
  FUN_004780a0();
  FUN_004780a0();
  return;
}


