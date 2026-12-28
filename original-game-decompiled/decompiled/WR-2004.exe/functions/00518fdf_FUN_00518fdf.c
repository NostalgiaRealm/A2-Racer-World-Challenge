
/* ==== FUN_00518fdf @ 00518fdf ==== 
 * signature: undefined FUN_00518fdf(void)
 * body: 00518fdf-0051905d
 */

void __fastcall FUN_00518fdf(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_ECX_01;
  undefined4 local_18;
  
  FUN_00518698(param_1 + 0x24);
  iVar1 = thunk_FUN_00479a60(0x28);
  if (iVar1 == 0) {
    local_18 = 0;
    uVar2 = extraout_ECX;
  }
  else {
    local_18 = FUN_0051463d(param_1);
    uVar2 = extraout_ECX_00;
  }
  FUN_00538a60(local_18);
  FUN_004fff90(uVar2);
  *(undefined4 *)(param_1 + 0x28) = 0;
  uVar2 = extraout_ECX_01;
  FUN_00538a60(0);
  FUN_004fff00(uVar2);
  FUN_005195c6();
  return;
}


