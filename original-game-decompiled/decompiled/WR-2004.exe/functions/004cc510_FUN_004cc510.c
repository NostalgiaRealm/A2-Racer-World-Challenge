
/* ==== FUN_004cc510 @ 004cc510 ==== 
 * signature: undefined FUN_004cc510(void)
 * body: 004cc510-004cc70b
 */

void __fastcall FUN_004cc510(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *unaff_EBX;
  uint uVar9;
  int unaff_retaddr;
  int *piVar10;
  int *piVar11;
  int local_28;
  undefined1 local_24 [32];
  int iStack_4;
  
  iVar7 = *(int *)(param_1 + 0x11c);
  local_28 = param_1;
  uVar3 = FUN_00588af0(s_shadownode_006372d0,0);
  iVar4 = FUN_0047a9d0(uVar3);
  iVar6 = iVar7;
  if (iVar4 == 0) {
LAB_004cc59a:
    if (iVar6 != 0) {
      piVar11 = *(int **)(iVar6 + 0x18);
      FUN_004898b0(&local_28,piVar11);
      piVar10 = &local_28;
      uVar3 = FUN_00489760(local_24,piVar11,piVar10);
      FUN_00476930(uVar3,piVar10);
      FUN_00475e70();
      FUN_00475e70();
      (**(code **)(*piVar11 + 0xa0))(local_24,iVar6);
      if ((unaff_EBX != (undefined4 *)0x0) &&
         (iVar7 = unaff_EBX[1], unaff_EBX[1] = iVar7 + -1, iVar7 + -1 == 0)) {
        (**(code **)*unaff_EBX)(1);
      }
      if (DAT_0065739c == 0) {
        iVar7 = thunk_FUN_00479a60(0x38);
        if (iVar7 == 0) {
          DAT_0065739c = 0;
        }
        else {
          DAT_0065739c = FUN_004c91d0();
        }
      }
      if (((*(char *)(DAT_0065739c + 4) != '\0') && (*(char *)(iStack_4 + 0x58) == '\0')) &&
         (*(char *)(iStack_4 + 0x54) != '\0')) {
        iVar7 = *(int *)(param_1 + 0x11c);
        uVar5 = 0;
        uVar9 = 0;
        if (*(int *)(iVar7 + 0xf0) != 0) {
          do {
            piVar10 = *(int **)(*(int *)(iVar7 + 0xe8) + uVar5 * 4);
            if (piVar10 != (int *)0x0) {
              for (puVar8 = (undefined4 *)(**(code **)(*piVar10 + 4))(); puVar8 != (undefined4 *)0x0
                  ; puVar8 = (undefined4 *)puVar8[1]) {
                if (puVar8 == &DAT_00658890) {
                  bVar1 = 1;
                  goto LAB_004cc6a0;
                }
              }
              bVar1 = 0;
LAB_004cc6a0:
              uVar9 = -(uint)bVar1 & (uint)piVar10;
              if (((uVar9 != 0) && (*(int *)(uVar9 + 0x100) == 0)) && (*(int *)(uVar9 + 0xfc) == 0))
              break;
            }
            iVar7 = *(int *)(param_1 + 0x11c);
            uVar5 = uVar5 + 1;
            uVar9 = 0;
          } while (uVar5 < *(uint *)(iVar7 + 0xf0));
        }
        uVar3 = *(undefined4 *)(unaff_retaddr + 0xc);
        piVar10 = &local_28;
        piVar11 = piVar10;
        FUN_0041b5b0(uVar9);
        FUN_004cc380(piVar10,iStack_4,piVar11,uVar3);
      }
      FUN_004769d0();
    }
  }
  else {
    uVar9 = 0;
    if (*(int *)(iVar7 + 0xf0) != 0) {
      do {
        uVar5 = *(uint *)(*(int *)(iVar7 + 0xe8) + uVar9 * 4);
        if (uVar5 != 0) {
          cVar2 = FUN_004079d0(&DAT_00658890);
          param_1 = local_28;
          uVar5 = -(uint)(cVar2 != '\0') & uVar5;
          if ((uVar5 != 0) && (iVar6 = FUN_004cc2e0(uVar5), iVar6 != 0)) goto LAB_004cc59a;
        }
        uVar9 = uVar9 + 1;
        if (*(uint *)(iVar7 + 0xf0) <= uVar9) {
          return;
        }
      } while( true );
    }
  }
  return;
}


