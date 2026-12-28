
/* ==== FUN_004d0350 @ 004d0350 ==== 
 * signature: undefined FUN_004d0350(void)
 * body: 004d0350-004d0548
 */

void __fastcall FUN_004d0350(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int unaff_EBP;
  int unaff_retaddr;
  undefined1 *puVar11;
  undefined1 local_28 [4];
  undefined1 local_24 [32];
  int iStack_4;
  
  iVar8 = param_1[0x47];
  uVar4 = FUN_004fe430(s_shadownode_006456bc,0);
  iVar5 = FUN_0047c970(uVar4);
  iVar7 = iVar8;
  if (iVar5 == 0) {
LAB_004d03d4:
    if (iVar7 != 0) {
      piVar1 = *(int **)(iVar7 + 0x18);
      FUN_0048bb40(local_28,piVar1);
      puVar11 = local_28;
      uVar4 = FUN_0048b9d0(local_24,piVar1,puVar11);
      FUN_00478c00(uVar4,puVar11);
      FUN_004780a0();
      FUN_004780a0();
      (**(code **)(*piVar1 + 0xa0))(local_24,iVar7);
      if (((param_1 != (undefined4 *)0x0) &&
          (iVar8 = param_1[1], param_1[1] = iVar8 + -1, iVar8 + -1 == 0)) &&
         (param_1 != (undefined4 *)0x0)) {
        (**(code **)*param_1)(1);
      }
      if (DAT_00665908 == 0) {
        iVar8 = FUN_00423d90(0x38);
        if (iVar8 == 0) {
          DAT_00665908 = 0;
        }
        else {
          DAT_00665908 = FUN_004ccf70();
        }
      }
      if (((*(char *)(DAT_00665908 + 4) != '\0') && (*(char *)(iStack_4 + 0x58) == '\0')) &&
         (*(char *)(iStack_4 + 0x54) != '\0')) {
        iVar8 = *(int *)(unaff_EBP + 0x11c);
        uVar6 = 0;
        uVar10 = 0;
        if (*(int *)(iVar8 + 0xf0) != 0) {
          do {
            piVar1 = *(int **)(*(int *)(iVar8 + 0xe8) + uVar6 * 4);
            if (piVar1 != (int *)0x0) {
              for (puVar9 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar9 != (undefined4 *)0x0;
                  puVar9 = (undefined4 *)puVar9[1]) {
                if (puVar9 == &DAT_00666f00) {
                  bVar2 = 1;
                  goto LAB_004d04db;
                }
              }
              bVar2 = 0;
LAB_004d04db:
              uVar10 = -(uint)bVar2 & (uint)piVar1;
              if (((uVar10 != 0) && (*(int *)(uVar10 + 0x100) == 0)) &&
                 (*(int *)(uVar10 + 0xfc) == 0)) break;
            }
            iVar8 = *(int *)(unaff_EBP + 0x11c);
            uVar6 = uVar6 + 1;
            uVar10 = 0;
          } while (uVar6 < *(uint *)(iVar8 + 0xf0));
        }
        uVar4 = *(undefined4 *)(unaff_retaddr + 0xc);
        puVar11 = local_28;
        FUN_0041b670(uVar10);
        FUN_004d01b0(unaff_retaddr,iStack_4,puVar11,uVar4);
      }
      FUN_00478ca0();
    }
  }
  else {
    uVar10 = 0;
    if (*(int *)(iVar8 + 0xf0) != 0) {
      do {
        uVar6 = *(uint *)(*(int *)(iVar8 + 0xe8) + uVar10 * 4);
        if (uVar6 != 0) {
          cVar3 = FUN_00407a70(&DAT_00666f00);
          uVar6 = -(uint)(cVar3 != '\0') & uVar6;
          if ((uVar6 != 0) && (iVar7 = FUN_004d0120(uVar6), iVar7 != 0)) goto LAB_004d03d4;
        }
        uVar10 = uVar10 + 1;
        if (*(uint *)(iVar8 + 0xf0) <= uVar10) {
          return;
        }
      } while( true );
    }
  }
  return;
}


