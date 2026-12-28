
/* ==== FUN_00529b70 @ 00529b70 ==== 
 * signature: undefined FUN_00529b70(void)
 * body: 00529b70-00529c1c
 */

void __fastcall FUN_00529b70(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_0051dc72();
  if (*(int *)(param_1 + 0x80) == 0) {
    iVar1 = FUN_00423d90(0x28);
    if (iVar1 == 0) {
      local_1c = 0;
      uVar2 = extraout_ECX;
    }
    else {
      local_1c = FUN_0051ae15(param_1);
      uVar2 = extraout_ECX_00;
    }
    FUN_0053dbd0(local_1c);
    FUN_00504a70(uVar2);
  }
  else if (*(int *)(param_1 + 0x80) == 1) {
    iVar1 = FUN_00423d90(0x28);
    if (iVar1 == 0) {
      local_20 = 0;
      uVar2 = extraout_ECX_01;
    }
    else {
      local_20 = FUN_0051b3b0(param_1);
      uVar2 = extraout_ECX_02;
    }
    FUN_0053dbd0(local_20);
    FUN_00504a70(uVar2);
  }
  return;
}


