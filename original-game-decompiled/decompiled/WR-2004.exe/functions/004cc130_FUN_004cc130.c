
/* ==== FUN_004cc130 @ 004cc130 ==== 
 * signature: undefined FUN_004cc130(void)
 * body: 004cc130-004cc2df
 */

void __thiscall FUN_004cc130(int param_1,undefined4 *param_2)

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
  FUN_00489d70(&param_2,param_2,s_general_0062d104,s_glowable_00637268,&DAT_0063158c);
  cVar3 = FUN_00475510();
  FUN_00475e70();
  if (cVar3 == '\0') {
    if (*(int *)(iVar5 + 0xf0) != 0) {
      uVar6 = 0;
      do {
        piVar1 = *(int **)(*(int *)(iVar5 + 0xe8) + uVar6 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[1]) {
            if (puVar4 == &DAT_00658890) {
              bVar2 = 1;
              goto LAB_004cc2b8;
            }
          }
          bVar2 = 0;
LAB_004cc2b8:
          if ((-(uint)bVar2 & (uint)piVar1) != 0) {
            FUN_004cc130(-(uint)bVar2 & (uint)piVar1);
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(iVar5 + 0xf0));
    }
  }
  else {
    puVar4 = (undefined4 *)thunk_FUN_00479a60(0x20);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_004012b0();
      puVar4[1] = 0;
      *puVar4 = &PTR_FUN_00608340;
      *(undefined1 *)(puVar4 + 2) = 0;
      FUN_004bf0d0(0);
      *(undefined1 *)(puVar4 + 4) = 0;
      FUN_004bf0d0(0);
      puVar4[6] = 0;
      puVar4[7] = 0x11;
      *puVar4 = &PTR_FUN_0060d5b8;
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    param_2 = puVar4;
    FUN_004c94e0(iVar5);
    iVar5 = FUN_004aba60(iVar5);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    if (puVar4[3] != 0) {
      FUN_00401960();
    }
    puVar4[3] = iVar5;
    FUN_004c9590();
    uVar6 = (uint)*(ushort *)(param_1 + 0x118);
    if ((uint)*(ushort *)(param_1 + 0x11a) < uVar6 + 1) {
      uVar8 = uVar6;
      if (uVar6 < 2) {
        uVar8 = 1;
      }
      uVar7 = uVar6 + uVar8;
      if ((uint)DAT_00631b00 < uVar6 + uVar8) {
        uVar7 = (uint)DAT_00631b00;
      }
      FUN_004749e0(uVar7);
    }
    if (*(int *)(param_1 + 0x114) + (uint)*(ushort *)(param_1 + 0x118) * 4 != 0) {
      FUN_004bf620(&param_2);
    }
    *(short *)(param_1 + 0x118) = *(short *)(param_1 + 0x118) + 1;
    if ((param_2 != (undefined4 *)0x0) &&
       (iVar5 = param_2[1], param_2[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      FUN_00401e00();
      return;
    }
  }
  return;
}


