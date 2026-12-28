
/* ==== FUN_005297a0 @ 005297a0 ==== 
 * signature: undefined FUN_005297a0(void)
 * body: 005297a0-00529866
 */

undefined4 __fastcall FUN_005297a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004e1fc0();
  iVar1 = FUN_0053a790();
  if (iVar1 == 0x3ed) {
    if (*(int *)(param_1 + 0x7c) == 0) {
      FUN_00539890(1);
      *(undefined4 *)(param_1 + 0x80) = 1;
      FUN_0051e284();
    }
    else if (*(int *)(param_1 + 0x7c) == 2) {
      FUN_00539890(2);
      *(undefined4 *)(param_1 + 0x80) = 2;
      FUN_0051e284();
    }
    uVar2 = 1;
  }
  else if (iVar1 == 3000) {
    if (*(int *)(param_1 + 0x7c) == 2) {
      FUN_00539890(3);
      *(undefined4 *)(param_1 + 0x80) = 3;
      FUN_0051e284();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


