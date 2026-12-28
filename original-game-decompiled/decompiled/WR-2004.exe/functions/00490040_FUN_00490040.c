
/* ==== FUN_00490040 @ 00490040 ==== 
 * signature: undefined FUN_00490040(void)
 * body: 00490040-0049028e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00490040(int param_1,float *param_2,int param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [64];
  
  pfVar1 = param_2;
  if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x34))();
  }
  local_60 = *param_2 * _DAT_006326f8;
  local_5c = param_2[1] * _DAT_006326f8;
  local_58 = _DAT_006326f8 * param_2[2];
  FUN_004fa7b0(local_60,local_5c,local_58);
  FUN_0048e140(auStack_40,param_3);
  FUN_00423c20(auStack_40);
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
  *(undefined4 *)(iVar3 + 0xc0) = 0;
  *(undefined4 *)(iVar3 + 0xc4) = 0;
  *(undefined4 *)(iVar3 + 200) = 0;
  FUN_00438560(0,0,0);
  FUN_00433150(auStack_50,&local_60,0);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  if (*(char *)(param_1 + 0x11c) == '\0') {
    param_2 = (float *)0x0;
    if (0 < *(int *)(param_1 + 0x1b8)) {
      puVar2 = (undefined4 *)(param_1 + 200);
      iVar3 = param_1 + 0xe8;
      do {
        if (*(int *)(param_1 + 0xa4) != *(int *)(*(int *)(param_1 + 0xc0) + 0x84)) {
          FUN_0048f110();
        }
        FUN_005ad5b0(&local_60,iVar3);
        local_60 = local_60 + *pfVar1;
        local_5c = local_5c + pfVar1[1];
        local_58 = local_58 + pfVar1[2];
        (**(code **)(*(int *)*puVar2 + 0x14))(&local_60,param_3);
        param_2 = (float *)((int)param_2 + 1);
        puVar2 = puVar2 + 1;
        iVar3 = iVar3 + 0xc;
      } while ((int)param_2 < *(int *)(param_1 + 0x1b8));
      return;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x40))();
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x1b8)) {
      param_3 = param_1 + 0xe8;
      puVar2 = (undefined4 *)(param_1 + 0xd8);
      do {
        if (*(int *)(param_1 + 0xa4) != *(int *)(*(int *)(param_1 + 0xc0) + 0x84)) {
          FUN_0048f110();
        }
        FUN_005ad5b0(&local_60,param_3);
        local_60 = local_60 + *param_2;
        local_5c = local_5c + param_2[1];
        local_58 = local_58 + param_2[2];
        if (*(int *)(param_1 + 0xa4) != *(int *)(*(int *)(param_1 + 0xc0) + 0x84)) {
          FUN_0048f110();
        }
        (**(code **)(*(int *)*puVar2 + 0x44))(&local_60,param_1 + 0x68);
        (*(code *)**(undefined4 **)*puVar2)();
        iVar3 = iVar3 + 1;
        param_3 = param_3 + 0xc;
        puVar2 = puVar2 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x1b8));
    }
  }
  return;
}


