
/* ==== FUN_005370cb @ 005370cb ==== 
 * signature: undefined FUN_005370cb(void)
 * body: 005370cb-00537182
 */

void __thiscall FUN_005370cb(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xb8) == 1) {
    if (param_2 == 2) {
      uVar1 = *(undefined4 *)(param_1 + 0xc0);
      FUN_0053a770(uVar1);
      FUN_00539910();
      FUN_00539b70(uVar1);
      uVar1 = *(undefined4 *)(param_1 + 0xc4);
      FUN_0053a770(uVar1);
      FUN_00539910();
      FUN_0053d110(uVar1);
      FUN_0051e284();
    }
    else if (param_2 == 3) {
      param_1 = param_1 + 0xcc;
      thunk_FUN_004825b0(param_1);
      FUN_00482e40(param_1);
    }
  }
  else if ((*(int *)(param_1 + 0xb8) == 2) && (param_2 == 3)) {
    FUN_0051e284();
  }
  return;
}


