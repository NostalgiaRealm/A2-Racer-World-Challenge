
/* ==== FUN_0046e2d0 @ 0046e2d0 ==== 
 * signature: undefined FUN_0046e2d0(void)
 * body: 0046e2d0-0046e383
 */

undefined4 * __thiscall FUN_0046e2d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_00483b40();
  FUN_00477f20();
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *param_1 = &PTR_FUN_006173a8;
  return param_1;
}


