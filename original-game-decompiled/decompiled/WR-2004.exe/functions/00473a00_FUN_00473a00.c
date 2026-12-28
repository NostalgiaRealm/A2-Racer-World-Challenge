
/* ==== FUN_00473a00 @ 00473a00 ==== 
 * signature: undefined FUN_00473a00(void)
 * body: 00473a00-00473aee
 */

void __fastcall FUN_00473a00(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_4;
  
  local_4 = param_1;
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00475e60(&stack0x00000004);
    FUN_004012e0();
    puVar4[2] = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined1 *)((int)puVar4 + 0xd) = 0;
    *(undefined1 *)((int)puVar4 + 0xe) = 1;
    *puVar4 = &PTR_FUN_00609f80;
    puVar4[4] = param_1;
    FUN_00475e60(&local_4);
    *puVar4 = &PTR_FUN_0060b804;
    FUN_00475e70();
  }
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x88);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[2] = puVar3;
    uVar5 = (uint)*(ushort *)(puVar3 + 7);
    if ((uint)*(ushort *)((int)puVar3 + 0x1e) < uVar5 + 1) {
      uVar7 = uVar5;
      if (uVar5 < 2) {
        uVar7 = 1;
      }
      uVar6 = uVar5 + uVar7;
      if ((uint)DAT_00631b00 < uVar5 + uVar7) {
        uVar6 = (uint)DAT_00631b00;
      }
      FUN_0048bc30(uVar6);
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
  FUN_00475e70();
  return;
}


