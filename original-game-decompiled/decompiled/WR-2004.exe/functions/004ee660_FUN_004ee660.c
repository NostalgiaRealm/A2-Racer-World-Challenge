
/* ==== FUN_004ee660 @ 004ee660 ==== 
 * signature: undefined FUN_004ee660(void)
 * body: 004ee660-004ee72e
 */

undefined4 * __thiscall FUN_004ee660(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[2] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  param_1[3] = 0;
  param_1[4] = 0;
  puVar3 = param_1 + 5;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x15] = 0;
  param_1[0x16] = &PTR_FUN_0060dca8;
  param_1[0x18] = 0x25;
  param_1[0x17] = 0;
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x94);
  param_1[0x19] = puVar3;
  for (uVar5 = param_1[0x18] & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  *param_1 = &PTR_FUN_0060e494;
  if (param_1[2] == 0) {
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_00608340;
      FUN_004bdac0();
      *puVar3 = &PTR_FUN_0060877c;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar2 = (undefined4 *)param_1[2];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
    param_1[2] = puVar3;
  }
  return param_1;
}


