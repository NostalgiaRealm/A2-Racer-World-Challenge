
/* ==== FUN_00501c70 @ 00501c70 ==== 
 * signature: undefined FUN_00501c70(void)
 * body: 00501c70-00501d2f
 */

int * FUN_00501c70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 *local_8;
  undefined1 local_4 [4];
  
  thunk_FUN_00480530();
  if (DAT_006560b8 == 0) {
    iVar2 = thunk_FUN_00479a60(0x20);
    if (iVar2 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  puVar5 = local_4;
  thunk_FUN_00480530(puVar5,param_2,param_3);
  uVar3 = FUN_004804f0(puVar5,param_2,param_3);
  piVar4 = (int *)FUN_00476700(&local_8,uVar3);
  puVar1 = (undefined4 *)*piVar4;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  if (local_8 != (undefined4 *)0x0) {
    iVar2 = local_8[1];
    local_8[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_8[1] = -1;
      (**(code **)*local_8)(1);
    }
  }
  FUN_00475e70();
  *param_1 = (int)puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + 1;
    puVar1[1] = iVar2;
    if (iVar2 == 0) {
      puVar1[1] = 0xffffffff;
      (**(code **)*puVar1)(1);
    }
  }
  return param_1;
}


