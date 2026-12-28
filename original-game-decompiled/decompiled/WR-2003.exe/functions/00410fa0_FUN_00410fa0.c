
/* ==== FUN_00410fa0 @ 00410fa0 ==== 
 * signature: undefined FUN_00410fa0(void)
 * body: 00410fa0-0041104d
 */

undefined4 * __thiscall FUN_00410fa0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0054fe00(param_2);
  if (param_3 == 0) {
    iVar3 = 0;
  }
  else {
    FUN_0047bdb0();
    iVar3 = *(int *)(param_3 + 4);
  }
  param_1[0x15] = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  piVar4 = param_1 + 0x18;
  param_1[0x16] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  *piVar4 = 0;
  iVar3 = 5;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0xffffffff;
  param_1[0x21] = 0x3f800000;
  param_1[0x22] = 0x3f800000;
  *param_1 = &PTR_FUN_00614b3c;
  do {
    puVar1 = (undefined4 *)*piVar4;
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return param_1;
}


