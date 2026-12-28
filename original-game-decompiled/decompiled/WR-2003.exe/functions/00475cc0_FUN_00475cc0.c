
/* ==== FUN_00475cc0 @ 00475cc0 ==== 
 * signature: undefined FUN_00475cc0(void)
 * body: 00475cc0-00475d98
 */

void __thiscall FUN_00475cc0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  puVar5 = (undefined4 *)FUN_00423d90(0x14);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 8);
    FUN_0046f440();
    puVar5[2] = 0;
    *(undefined1 *)(puVar5 + 3) = 1;
    *(undefined1 *)((int)puVar5 + 0xd) = 1;
    *(undefined1 *)((int)puVar5 + 0xe) = 0;
    puVar5[4] = uVar3;
    *puVar5 = &PTR_FUN_00615fe8;
  }
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x88);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = puVar4;
    uVar6 = (uint)*(ushort *)(puVar4 + 7);
    if ((uint)*(ushort *)((int)puVar4 + 0x1e) < uVar6 + 1) {
      uVar7 = uVar6;
      if (*(ushort *)(puVar4 + 7) < 2) {
        uVar7 = 1;
      }
      uVar8 = uVar7 + uVar6;
      if ((uint)DAT_0063fdc4 < uVar7 + uVar6) {
        uVar8 = (uint)DAT_0063fdc4;
      }
      FUN_0048de20(uVar8);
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
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  return;
}


