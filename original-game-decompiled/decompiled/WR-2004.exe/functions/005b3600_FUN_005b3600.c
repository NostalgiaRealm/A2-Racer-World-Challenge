
/* ==== FUN_005b3600 @ 005b3600 ==== 
 * signature: undefined FUN_005b3600(void)
 * body: 005b3600-005b366c
 */

undefined4 * __thiscall FUN_005b3600(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_00613760;
  param_1[2] = param_2;
  param_1[1] = 0;
  uVar1 = thunk_FUN_00479a60(param_1[2] << 2);
  param_1[3] = uVar1;
  puVar4 = (undefined4 *)param_1[3];
  for (uVar2 = param_1[2] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  return param_1;
}


