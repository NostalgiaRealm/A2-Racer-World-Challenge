
/* ==== FUN_00417090 @ 00417090 ==== 
 * signature: undefined FUN_00417090(void)
 * body: 00417090-00417125
 */

undefined4 * __thiscall FUN_00417090(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_00614d8c;
  puVar1 = (undefined4 *)param_1[0xe];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  param_1[0xe] = 0;
  iVar2 = param_1[0xe];
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  FUN_0041b600(1);
  FUN_004780a0();
  FUN_00403c40();
  iVar2 = param_1[8];
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  FUN_00504780();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


