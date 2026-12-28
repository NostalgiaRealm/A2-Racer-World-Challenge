
/* ==== FUN_005067e0 @ 005067e0 ==== 
 * signature: undefined FUN_005067e0(void)
 * body: 005067e0-005068a3
 */

int * FUN_005067e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 *local_8;
  undefined1 local_4 [4];
  
  thunk_FUN_004825b0();
  if (DAT_006645ec == 0) {
    iVar2 = FUN_00423d90(0x20);
    if (iVar2 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  puVar5 = local_4;
  thunk_FUN_004825b0(puVar5,param_2,param_3);
  uVar3 = FUN_00482570(puVar5,param_2,param_3);
  piVar4 = (int *)FUN_00478980(&local_8,uVar3);
  puVar1 = (undefined4 *)*piVar4;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  if (local_8 != (undefined4 *)0x0) {
    iVar2 = local_8[1];
    local_8[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
      (**(code **)*local_8)(1);
    }
  }
  FUN_004780a0();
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


