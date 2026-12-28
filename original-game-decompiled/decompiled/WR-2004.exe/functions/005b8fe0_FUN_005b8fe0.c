
/* ==== FUN_005b8fe0 @ 005b8fe0 ==== 
 * signature: undefined FUN_005b8fe0(void)
 * body: 005b8fe0-005b916a
 */

void __thiscall FUN_005b8fe0(int param_1,float *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_70 [48];
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  local_8 = param_2[0xb];
  local_40 = *param_2 * param_2[0xc];
  local_10 = param_2[9];
  local_3c = param_2[3] * param_2[0xc];
  local_c = param_2[10];
  local_38 = param_2[6] * param_2[0xc];
  local_14 = 0;
  local_30 = param_2[1] * param_2[0xc];
  local_24 = 0;
  local_34 = 0;
  local_4 = 0x3f800000;
  local_2c = param_2[4] * param_2[0xc];
  local_28 = param_2[7] * param_2[0xc];
  local_20 = param_2[2] * param_2[0xc];
  local_1c = param_2[5] * param_2[0xc];
  local_18 = param_2[8] * param_2[0xc];
  (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(*(int **)(param_1 + 0x28),1,&local_40);
  iVar1 = *(int *)(param_1 + 0x100);
  if ((param_2[0xc] < 0.99) || (param_2[0xc] < 1.01 == (param_2[0xc] == 1.01))) {
    if (*(char *)(iVar1 + 0x238) == '\0') {
      (**(code **)(**(int **)(iVar1 + 4) + 0x50))(*(int **)(iVar1 + 4),0x8f,1);
      *(undefined1 *)(iVar1 + 0x238) = 1;
    }
  }
  else if (*(char *)(iVar1 + 0x238) != '\0') {
    (**(code **)(**(int **)(iVar1 + 4) + 0x50))(*(int **)(iVar1 + 4),0x8f,0);
    *(undefined1 *)(iVar1 + 0x238) = 0;
  }
  FUN_005ad530(auStack_70,param_2[0xc]);
  puVar2 = (undefined4 *)FUN_005ad610(&stack0xffffff84,param_1 + 0x124,auStack_70);
  *(undefined4 *)(param_1 + 0x13c) = *puVar2;
  *(undefined4 *)(param_1 + 0x140) = puVar2[1];
  *(undefined4 *)(param_1 + 0x144) = puVar2[2];
  puVar2 = (undefined4 *)FUN_005ad610(&stack0xffffff84,param_1 + 0x130,auStack_70);
  *(undefined4 *)(param_1 + 0x148) = *puVar2;
  *(undefined4 *)(param_1 + 0x14c) = puVar2[1];
  *(undefined4 *)(param_1 + 0x150) = puVar2[2];
  return;
}


