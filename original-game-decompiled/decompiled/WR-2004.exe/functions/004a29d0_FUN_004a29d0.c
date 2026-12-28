
/* ==== FUN_004a29d0 @ 004a29d0 ==== 
 * signature: undefined FUN_004a29d0(void)
 * body: 004a29d0-004a2a37
 */

void __thiscall
FUN_004a29d0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  
  param_1[1] = param_2;
  iVar1 = thunk_FUN_00479a60(0xbc);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0048e620();
  }
  param_1[3] = iVar1;
  (**(code **)(*param_1 + 4))(param_2,param_3,param_4,param_5,param_6);
  (**(code **)*param_1)(param_4);
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
  }
  param_1[3] = 0;
  return;
}


