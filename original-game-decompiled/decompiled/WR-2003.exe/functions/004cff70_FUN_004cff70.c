
/* ==== FUN_004cff70 @ 004cff70 ==== 
 * signature: undefined FUN_004cff70(void)
 * body: 004cff70-004d011d
 */

void __thiscall FUN_004cff70(int param_1,undefined4 *param_2)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar5 = (int)param_2;
  FUN_0048bfe0(&param_2,param_2,s_general_0063b1e4,s_glowable_00645650,&DAT_0063f830);
  cVar3 = FUN_004776b0();
  FUN_004780a0();
  if (cVar3 == '\0') {
    uVar8 = 0;
    if (*(int *)(iVar5 + 0xf0) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(iVar5 + 0xe8) + uVar8 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[1]) {
            if (puVar4 == &DAT_00666f00) {
              bVar2 = 1;
              goto LAB_004d00f6;
            }
          }
          bVar2 = 0;
LAB_004d00f6:
          if ((-(uint)bVar2 & (uint)piVar1) != 0) {
            FUN_004cff70(-(uint)bVar2 & (uint)piVar1);
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(iVar5 + 0xf0));
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_00423d90(0x20);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00405620();
      puVar4[1] = 0;
      *puVar4 = &PTR_FUN_00614340;
      *(undefined1 *)(puVar4 + 2) = 0;
      FUN_004fbce0(0);
      *(undefined1 *)(puVar4 + 4) = 0;
      FUN_004fbce0(0);
      puVar4[6] = 0;
      puVar4[7] = 0x11;
      *puVar4 = &PTR_FUN_006195c4;
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    param_2 = puVar4;
    FUN_004cd280(iVar5);
    iVar5 = FUN_004ae140(iVar5);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    if (puVar4[3] != 0) {
      FUN_004019a0();
    }
    puVar4[3] = iVar5;
    FUN_004cd340();
    uVar8 = (uint)*(ushort *)(param_1 + 0x118);
    if ((uint)*(ushort *)(param_1 + 0x11a) < uVar8 + 1) {
      uVar6 = uVar8;
      if (*(ushort *)(param_1 + 0x118) < 2) {
        uVar6 = 1;
      }
      uVar7 = uVar6 + uVar8;
      if ((uint)DAT_0063fdc4 < uVar6 + uVar8) {
        uVar7 = (uint)DAT_0063fdc4;
      }
      FUN_004b7160(uVar7);
    }
    if (*(int *)(param_1 + 0x114) + (uint)*(ushort *)(param_1 + 0x118) * 4 != 0) {
      FUN_0050fda0(&param_2);
    }
    *(short *)(param_1 + 0x118) = *(short *)(param_1 + 0x118) + 1;
    if ((param_2 != (undefined4 *)0x0) &&
       (iVar5 = param_2[1], param_2[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      FUN_004f4230();
      return;
    }
  }
  return;
}


