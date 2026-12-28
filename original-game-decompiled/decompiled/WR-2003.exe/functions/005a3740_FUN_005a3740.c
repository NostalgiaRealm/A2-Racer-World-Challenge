
/* ==== FUN_005a3740 @ 005a3740 ==== 
 * signature: undefined FUN_005a3740(void)
 * body: 005a3740-005a3860
 */

void __thiscall FUN_005a3740(int param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_c;
  uint uStack_8;
  uint local_4;
  
  local_4 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      uVar3 = local_4;
      if (*(int *)(param_1 + 0x54) == 0) {
        local_c = local_c & 0xffffff00;
        (**(code **)(*param_2 + 8))(&local_c,1);
        *(byte *)(param_1 + 0x58) = (byte)local_c >> 7;
        if ((local_c & 0x80) == 0) {
          *(undefined1 *)(param_1 + 0x58) = 0;
          *(uint *)(param_1 + 0x54) = (local_c & 0xff) + 1;
        }
        else {
          *(uint *)(param_1 + 0x54) = (local_c & 0xff) - 0x7f;
          *(undefined1 *)(param_1 + 0x58) = 1;
          (**(code **)(*param_2 + 8))(param_1 + 0x59,*(undefined1 *)(param_1 + 0x18));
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
        uVar2 = (uint)*(byte *)(param_1 + 0x18);
        uStack_8 = uVar3;
        do {
          puVar4 = (undefined4 *)(param_1 + 0x59);
          puVar5 = param_3;
          for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
          uVar2 = (uint)*(byte *)(param_1 + 0x18);
          param_3 = (undefined4 *)((int)param_3 + uVar2);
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


