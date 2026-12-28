
/* ==== FUN_0046ed40 @ 0046ed40 ==== 
 * signature: undefined FUN_0046ed40(void)
 * body: 0046ed40-0046edb3
 */

undefined4 * __thiscall FUN_0046ed40(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0049fd30(param_2,param_3);
  param_1[0x22] = 0;
  *param_1 = &PTR_FUN_00616108;
  iVar3 = FUN_00423d90(0x2c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0045f140();
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar2 = (undefined4 *)param_1[0x22];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x22] = iVar3;
  return param_1;
}


