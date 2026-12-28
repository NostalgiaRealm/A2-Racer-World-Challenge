
/* ==== FUN_0047f180 @ 0047f180 ==== 
 * signature: undefined FUN_0047f180(void)
 * body: 0047f180-0047f29f
 */

void __thiscall FUN_0047f180(char *param_1,float param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_4;
  
  if (*param_1 != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x3c) = 0;
    iVar1 = *(int *)(param_1 + 0x14);
    iVar6 = *(int *)(param_1 + 0x18) + 1;
    *(int *)(param_1 + 0x18) = iVar6;
    *(int *)(param_1 + 0x14) = iVar1 + (int)param_2;
    if (*(int *)(param_1 + 0x1c) < iVar6) {
      param_1[0x18] = '\0';
      param_1[0x19] = '\0';
      param_1[0x1a] = '\0';
      param_1[0x1b] = '\0';
      param_1[0x14] = '\0';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      param_2 = (float)((iVar1 + (int)param_2) / iVar6);
      uVar5 = (*(int *)(param_1 + 0x20) + -1) * **(int **)(*(int *)(param_1 + 0xc) + 0x30) *
              *(int *)(*(int *)(param_1 + 0xc) + 0x40);
      puVar2 = (undefined4 *)FUN_00589ff0(0,1,0);
      puVar3 = (undefined4 *)FUN_00589ff0(0,0,0);
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
        puVar2 = (undefined4 *)((int)puVar2 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      puVar2 = (undefined4 *)FUN_00589ff0(0,*(int *)(param_1 + 0x20) + -1,0);
      if (60.0 < param_2) {
        param_2 = 60.0;
      }
      local_4 = 0;
      do {
        if (param_2 <= (float)local_4) {
          *puVar2 = 0x80ffffff;
        }
        else {
          *puVar2 = 0x800000ff;
        }
        if ((local_4 == *(int *)(param_1 + 0x28)) || (local_4 == *(int *)(param_1 + 0x28) + -1)) {
          *puVar2 = 0xffffffff;
        }
        puVar2 = puVar2 + 1;
        local_4 = local_4 + 1;
      } while (local_4 < 0x3c);
    }
    *(int *)(*(int *)(param_1 + 0xc) + 0x44) = *(int *)(*(int *)(param_1 + 0xc) + 0x44) + 1;
  }
  return;
}


