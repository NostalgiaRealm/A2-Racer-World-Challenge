
/* ==== FUN_004f74a0 @ 004f74a0 ==== 
 * signature: undefined FUN_004f74a0(void)
 * body: 004f74a0-004f789e
 */

void __thiscall FUN_004f74a0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int local_c;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  puVar7 = param_3;
  if (param_3 == (undefined4 *)0x0) {
    iVar2 = FUN_0047bb40(0x8c);
    if (iVar2 == 0) {
      uVar6 = 0;
    }
    else {
      iVar2 = FUN_00423d90(0x24);
      if (iVar2 == 0) {
        uVar6 = FUN_004f25d0(param_2,0);
      }
      else {
        uVar6 = FUN_004f2030();
        uVar6 = FUN_004f25d0(param_2,uVar6);
      }
    }
    FUN_004fbce0(uVar6);
    FUN_004e2060(&param_3);
    FUN_004af240();
    return;
  }
  FUN_0047aa70(&local_c,s_LaunchPad_00648050,&DAT_006633a4);
  puVar4 = param_2;
  if (*(short *)(local_c + 2) == 0) {
    iVar2 = FUN_0047bb40(0x8c);
    if (iVar2 == 0) {
      uVar6 = 0;
    }
    else {
      iVar2 = FUN_00423d90(0x24);
      if (iVar2 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_004f2030();
      }
      FUN_004f2200(puVar7);
      uVar6 = FUN_004f25d0(param_2,uVar6);
    }
    FUN_004fbce0(uVar6);
    FUN_004e2060(&param_3);
    if (param_3 != (undefined4 *)0x0) {
      FUN_00401e50();
    }
    FUN_004780a0();
    return;
  }
  FUN_004fa6b0(local_8,param_2,&local_c);
  iVar2 = FUN_004fa7e0(local_4);
  if (iVar2 == 0) {
    puVar8 = (undefined4 *)FUN_0047bb40(0x8c);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      iVar2 = FUN_00423d90(0x24);
      if (iVar2 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_004f2030();
      }
      FUN_004f2200(puVar7);
      FUN_004f2350(uVar6);
      FUN_0041b670(puVar4);
      *puVar8 = &PTR_FUN_0061a404;
    }
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = puVar8[1] + 1;
    }
    uVar9 = *(ushort *)(param_1 + 0xa0) + 1;
    param_3 = puVar8;
    if (*(ushort *)(param_1 + 0xa2) < uVar9) {
      uVar6 = FUN_00558420(uVar9);
      FUN_004b7160(uVar6);
    }
    if (*(int *)(param_1 + 0x9c) + (uint)*(ushort *)(param_1 + 0xa0) * 4 != 0) {
      FUN_0050fda0(&param_3);
    }
    *(short *)(param_1 + 0xa0) = *(short *)(param_1 + 0xa0) + 1;
  }
  else {
    uVar9 = 0;
    if (*(int *)(iVar2 + 0xf0) != 0) {
      do {
        uVar3 = *(uint *)(*(int *)(iVar2 + 0xe8) + uVar9 * 4);
        if (uVar3 != 0) {
          cVar1 = FUN_00407a70(&DAT_00666bf0);
          uVar3 = -(uint)(cVar1 != '\0') & uVar3;
          puVar7 = param_3;
          if (uVar3 != 0) {
            puVar7 = (undefined4 *)FUN_0047bb40(0x8c);
            if (puVar7 == (undefined4 *)0x0) {
              puVar7 = (undefined4 *)0x0;
            }
            else {
              iVar2 = FUN_00423d90(0x24);
              if (iVar2 == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = FUN_004f2030();
              }
              FUN_004f2200(param_3);
              FUN_004f2350(uVar6);
              FUN_004fbce0(uVar3);
              *puVar7 = &PTR_FUN_0061a420;
            }
            if (puVar7 != (undefined4 *)0x0) {
              puVar7[1] = puVar7[1] + 1;
            }
            uVar9 = *(ushort *)(param_1 + 0xa0) + 1;
            param_2 = puVar7;
            if (*(ushort *)(param_1 + 0xa2) < uVar9) {
              uVar6 = FUN_00558420(uVar9);
              FUN_004b7160(uVar6);
            }
            if (*(int *)(param_1 + 0x9c) + (uint)*(ushort *)(param_1 + 0xa0) * 4 != 0) {
              FUN_0050fda0(&param_2);
            }
            *(short *)(param_1 + 0xa0) = *(short *)(param_1 + 0xa0) + 1;
            if (param_2 == (undefined4 *)0x0) goto LAB_004f7783;
            goto LAB_004f777e;
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(iVar2 + 0xf0));
    }
    puVar4 = (undefined4 *)FUN_0047bb40(0x8c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      iVar5 = FUN_00423d90(0x24);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_004f2030();
      }
      FUN_004f2200(puVar7);
      FUN_004f2350(uVar6);
      FUN_0041b670(iVar2);
      *puVar4 = &PTR_FUN_0061a404;
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    uVar9 = *(ushort *)(param_1 + 0xa0) + 1;
    param_3 = puVar4;
    if (*(ushort *)(param_1 + 0xa2) < uVar9) {
      uVar6 = FUN_00558420(uVar9);
      FUN_004b7160(uVar6);
    }
    if (*(int *)(param_1 + 0x9c) + (uint)*(ushort *)(param_1 + 0xa0) * 4 != 0) {
      FUN_0050fda0(&param_3);
    }
    *(short *)(param_1 + 0xa0) = *(short *)(param_1 + 0xa0) + 1;
  }
  if (param_3 != (undefined4 *)0x0) {
LAB_004f777e:
    FUN_00401e50();
  }
LAB_004f7783:
  FUN_0041b690();
  FUN_004780a0();
  FUN_004780a0();
  return;
}


