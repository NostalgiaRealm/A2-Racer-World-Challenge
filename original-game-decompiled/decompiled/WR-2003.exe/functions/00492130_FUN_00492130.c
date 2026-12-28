
/* ==== FUN_00492130 @ 00492130 ==== 
 * signature: undefined FUN_00492130(void)
 * body: 00492130-0049239b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00492130(int param_1,float *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  float local_88;
  float local_84;
  float local_80;
  int iStack_78;
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [36];
  undefined1 auStack_40 [64];
  
  if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x34))();
  }
  local_88 = _DAT_00640a0c * *param_2;
  local_84 = _DAT_00640a0c * param_2[1];
  local_80 = _DAT_00640a0c * param_2[2];
  FUN_0040e7d0(local_88,local_84,local_80);
  FUN_004904c0(auStack_64,param_3);
  FUN_00490410(auStack_40,auStack_64);
  FUN_004243d0(auStack_40);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
  *(undefined4 *)(iVar2 + 0xc0) = 0;
  *(undefined4 *)(iVar2 + 0xc4) = 0;
  *(undefined4 *)(iVar2 + 200) = 0;
  FUN_00439640(0,0,0);
  FUN_00434000(auStack_74,&local_88,0);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  if (*(char *)(param_1 + 0x11c) == '\0') {
    iStack_78 = 0;
    if (0 < *(int *)(param_1 + 0x1b8)) {
      puVar1 = (undefined4 *)(param_1 + 200);
      iVar2 = param_1 + 0xe8;
      do {
        if (*(int *)(param_1 + 0xa4) != *(int *)(*(int *)(param_1 + 0xc0) + 0x84)) {
          FUN_00491410();
        }
        FUN_005b5030(&local_88,iVar2);
        local_88 = local_88 + *param_2;
        local_84 = local_84 + param_2[1];
        local_80 = local_80 + param_2[2];
        (**(code **)(*(int *)*puVar1 + 0x18))(&local_88,param_3);
        iStack_78 = iStack_78 + 1;
        puVar1 = puVar1 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iStack_78 < *(int *)(param_1 + 0x1b8));
      return;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x40))();
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x1b8)) {
      iStack_78 = param_1 + 0xe8;
      puVar1 = (undefined4 *)(param_1 + 0xd8);
      do {
        if (*(int *)(param_1 + 0xa4) != *(int *)(*(int *)(param_1 + 0xc0) + 0x84)) {
          FUN_00491410();
        }
        FUN_005b5030(&local_88,iStack_78);
        local_88 = local_88 + *param_2;
        local_84 = local_84 + param_2[1];
        local_80 = local_80 + param_2[2];
        if (*(int *)(param_1 + 0xa4) != *(int *)(*(int *)(param_1 + 0xc0) + 0x84)) {
          FUN_00491410();
        }
        (**(code **)(*(int *)*puVar1 + 0x44))(&local_88,param_1 + 0x68);
        (*(code *)**(undefined4 **)*puVar1)();
        iVar2 = iVar2 + 1;
        iStack_78 = iStack_78 + 0xc;
        puVar1 = puVar1 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x1b8));
    }
  }
  return;
}


