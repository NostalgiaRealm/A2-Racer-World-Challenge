
/* ==== FUN_0053243b @ 0053243b ==== 
 * signature: undefined FUN_0053243b(void)
 * body: 0053243b-005324f2
 */

void __thiscall FUN_0053243b(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xb8) == 1) {
    if (param_2 == 2) {
      uVar1 = *(undefined4 *)(param_1 + 0xc0);
      FUN_00534be0(uVar1);
      FUN_00534ba0();
      FUN_00535020(uVar1);
      uVar1 = *(undefined4 *)(param_1 + 0xc4);
      FUN_00534be0(uVar1);
      FUN_00534ba0();
      FUN_00534de0(uVar1);
      FUN_005195f1();
    }
    else if (param_2 == 3) {
      param_1 = param_1 + 0xcc;
      thunk_FUN_00480530(param_1);
      FUN_00480da0(param_1);
    }
  }
  else if ((*(int *)(param_1 + 0xb8) == 2) && (param_2 == 3)) {
    FUN_005195f1();
  }
  return;
}


