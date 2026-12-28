
/* ==== FUN_0059c670 @ 0059c670 ==== 
 * signature: undefined FUN_0059c670(void)
 * body: 0059c670-0059c781
 */

void __thiscall FUN_0059c670(int param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte local_9;
  uint uStack_8;
  uint local_4;
  
  local_4 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      uVar3 = local_4;
      if (*(int *)(param_1 + 0x54) == 0) {
        local_9 = 0;
        (**(code **)(*param_2 + 8))(&local_9,1);
        *(byte *)(param_1 + 0x58) = local_9 >> 7;
        if ((char)local_9 < '\0') {
          *(uint *)(param_1 + 0x54) = local_9 - 0x7f;
          *(undefined1 *)(param_1 + 0x58) = 1;
          (**(code **)(*param_2 + 8))(param_1 + 0x59,*(undefined1 *)(param_1 + 0x18));
        }
        else {
          *(undefined1 *)(param_1 + 0x58) = 0;
          *(uint *)(param_1 + 0x54) = local_9 + 1;
        }
      }
      uVar3 = *(ushort *)(param_1 + 0x12) - uVar3;
      if (*(uint *)(param_1 + 0x54) < uVar3) {
        uVar3 = *(uint *)(param_1 + 0x54);
      }
      if (*(char *)(param_1 + 0x58) == '\0') {
        (**(code **)(*param_2 + 8))(param_3,*(byte *)(param_1 + 0x18) * uVar3);
        param_3 = (undefined4 *)((int)param_3 + *(byte *)(param_1 + 0x18) * uVar3);
      }
      else if (uVar3 != 0) {
        uVar1 = (uint)*(byte *)(param_1 + 0x18);
        uStack_8 = uVar3;
        do {
          puVar4 = (undefined4 *)(param_1 + 0x59);
          puVar5 = param_3;
          for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
            *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
          uVar1 = (uint)*(byte *)(param_1 + 0x18);
          param_3 = (undefined4 *)((int)param_3 + uVar1);
          uStack_8 = uStack_8 - 1;
        } while (uStack_8 != 0);
        uStack_8 = 0;
      }
      local_4 = local_4 + uVar3;
      *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - uVar3;
    } while (local_4 < *(ushort *)(param_1 + 0x12));
  }
  return;
}


