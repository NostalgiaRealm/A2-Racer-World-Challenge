
/* ==== FUN_00475990 @ 00475990 ==== 
 * signature: undefined FUN_00475990(void)
 * body: 00475990-00475a94
 */

void __fastcall FUN_00475990(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint local_4;
  
  local_4 = param_1;
  iVar3 = FUN_00423d90(0x18);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    uVar9 = 1;
    uVar8 = 0;
    uVar7 = 0;
    uVar5 = extraout_ECX;
    FUN_00478090(&stack0x00000004);
    iVar3 = FUN_00476ce0(param_1,uVar5,uVar7,uVar8,uVar9);
  }
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x88);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  if (iVar3 != 0) {
    *(undefined4 **)(iVar3 + 8) = puVar2;
    uVar4 = (uint)*(ushort *)(puVar2 + 7);
    if ((uint)*(ushort *)((int)puVar2 + 0x1e) < uVar4 + 1) {
      uVar6 = uVar4;
      if (*(ushort *)(puVar2 + 7) < 2) {
        uVar6 = 1;
      }
      local_4 = uVar6 + uVar4;
      if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
        local_4 = (uint)DAT_0063fdc4;
      }
      uVar5 = FUN_004e3200(&local_4);
      FUN_0054f320(puVar2[6],puVar2[6] + (uint)*(ushort *)(puVar2 + 7) * 4,uVar5);
      FUN_0047bb80(puVar2[6],(uint)*(ushort *)((int)puVar2 + 0x1e) << 2);
      puVar2[6] = uVar5;
      *(undefined2 *)((int)puVar2 + 0x1e) = (undefined2)local_4;
    }
    piVar1 = (int *)(puVar2[6] + (uint)*(ushort *)(puVar2 + 7) * 4);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar3;
    }
    *(short *)(puVar2 + 7) = *(short *)(puVar2 + 7) + 1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004780a0();
  return;
}


