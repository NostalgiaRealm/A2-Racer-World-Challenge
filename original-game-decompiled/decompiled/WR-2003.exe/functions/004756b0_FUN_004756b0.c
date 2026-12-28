
/* ==== FUN_004756b0 @ 004756b0 ==== 
 * signature: undefined FUN_004756b0(void)
 * body: 004756b0-0047578e
 */

void __thiscall
FUN_004756b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar4 = (undefined4 *)FUN_00423d90(0x24);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    puVar4[5] = param_2;
    puVar4[6] = param_3;
    puVar4[7] = param_4;
    puVar4[2] = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined1 *)((int)puVar4 + 0xd) = 0;
    *(undefined1 *)((int)puVar4 + 0xe) = 1;
    puVar4[4] = param_1;
    puVar4[8] = param_5;
    *puVar4 = &PTR_FUN_0061777c;
  }
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x88);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[2] = puVar3;
    uVar5 = (uint)*(ushort *)(puVar3 + 7);
    if ((uint)*(ushort *)((int)puVar3 + 0x1e) < uVar5 + 1) {
      uVar6 = uVar5;
      if (*(ushort *)(puVar3 + 7) < 2) {
        uVar6 = 1;
      }
      uVar7 = uVar6 + uVar5;
      if ((uint)DAT_0063fdc4 < uVar6 + uVar5) {
        uVar7 = (uint)DAT_0063fdc4;
      }
      FUN_0048de20(uVar7);
    }
    puVar2 = (undefined4 *)(puVar3[6] + (uint)*(ushort *)(puVar3 + 7) * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar4;
    }
    *(short *)(puVar3 + 7) = *(short *)(puVar3 + 7) + 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  return;
}


