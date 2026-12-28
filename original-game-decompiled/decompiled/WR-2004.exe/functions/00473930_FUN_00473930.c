
/* ==== FUN_00473930 @ 00473930 ==== 
 * signature: undefined FUN_00473930(void)
 * body: 00473930-004739f5
 */

void __fastcall FUN_00473930(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  puVar5 = (undefined4 *)thunk_FUN_00479a60(0x14);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 8);
    FUN_004012e0();
    puVar5[2] = 0;
    *(undefined1 *)(puVar5 + 3) = 1;
    *(undefined1 *)((int)puVar5 + 0xd) = 1;
    *(undefined1 *)((int)puVar5 + 0xe) = 0;
    puVar5[4] = uVar3;
    *puVar5 = &PTR_FUN_00609fec;
  }
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x88);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = puVar4;
    uVar6 = (uint)*(ushort *)(puVar4 + 7);
    if ((uint)*(ushort *)((int)puVar4 + 0x1e) < uVar6 + 1) {
      uVar8 = uVar6;
      if (uVar6 < 2) {
        uVar8 = 1;
      }
      uVar7 = uVar6 + uVar8;
      if ((uint)DAT_00631b00 < uVar6 + uVar8) {
        uVar7 = (uint)DAT_00631b00;
      }
      FUN_0048bc30(uVar7);
    }
    puVar2 = (undefined4 *)(puVar4[6] + (uint)*(ushort *)(puVar4 + 7) * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar5;
    }
    *(short *)(puVar4 + 7) = *(short *)(puVar4 + 7) + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  FUN_00475e70();
  return;
}


