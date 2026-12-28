
/* ==== FUN_0052e5fa @ 0052e5fa ==== 
 * signature: undefined FUN_0052e5fa(void)
 * body: 0052e5fa-0052e6a0
 */

void __fastcall FUN_0052e5fa(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_00518fdf();
  if (*(int *)(param_1 + 0x7c) == 0) {
    iVar1 = thunk_FUN_00479a60(0x28);
    if (iVar1 == 0) {
      local_1c = 0;
      uVar2 = extraout_ECX;
    }
    else {
      local_1c = FUN_00516182(param_1);
      uVar2 = extraout_ECX_00;
    }
    FUN_00538a60(local_1c);
    FUN_004fff90(uVar2);
  }
  else if (*(int *)(param_1 + 0x7c) == 1) {
    iVar1 = thunk_FUN_00479a60(0x28);
    if (iVar1 == 0) {
      local_20 = 0;
      uVar2 = extraout_ECX_01;
    }
    else {
      local_20 = FUN_0051671d(param_1);
      uVar2 = extraout_ECX_02;
    }
    FUN_00538a60(local_20);
    FUN_004fff90(uVar2);
  }
  return;
}


