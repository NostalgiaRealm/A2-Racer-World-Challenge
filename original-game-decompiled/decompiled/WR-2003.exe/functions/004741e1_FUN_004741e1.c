
/* ==== FUN_004741e1 @ 004741e1 ==== 
 * signature: undefined FUN_004741e1(void)
 * body: 004741e1-004741ef
 */

void __fastcall FUN_004741e1(int param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  undefined4 in_EAX;
  int *piVar4;
  undefined *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int unaff_EBP;
  int *piVar8;
  int iVar9;
  
  *(undefined1 *)(unaff_EBP + -0xb) = 0;
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + -0x7b) + 0x4c201);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  if ((*(int *)(param_1 + 0x1d0) == 0) || (*(int *)(*(int *)(param_1 + 0x1d0) + 8) == 0)) {
    piVar4 = (int *)FUN_0046fd90(2);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x9c))(1);
      return;
    }
    iVar9 = 0;
    if (*(short *)(param_1 + 0x19c) != 0) {
      do {
        piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x198) + iVar9 * 4) + 8);
        if (piVar4 != (int *)0x0) {
          for (puVar5 = (undefined *)(**(code **)(*piVar4 + 0x44))(); puVar5 != (undefined *)0x0;
              puVar5 = *(undefined **)(puVar5 + 4)) {
            if (puVar5 == &DAT_006645d0) {
              cVar2 = FUN_00474010(&DAT_006645d0);
              cVar3 = FUN_004690c0();
              if (cVar3 != '\0') {
                (**(code **)(*(int *)((uint)piVar4 & -(uint)(cVar2 != '\0')) + 0x9c))(1);
                return;
              }
              break;
            }
          }
        }
        iVar9 = iVar9 + 1;
        if ((int)(uint)*(ushort *)(param_1 + 0x19c) <= iVar9) {
          return;
        }
      } while( true );
    }
  }
  else {
    iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x1d0) + 8) + 0x26c);
    if (iVar9 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(iVar9 + 8);
    }
    piVar4 = (int *)FUN_005587e1(uVar7,0,&CDaviMenuControl::RTTI_Type_Descriptor,
                                 &CDaviMenuControlInteractive::RTTI_Type_Descriptor,0);
    iVar9 = 0;
    if (piVar4 != (int *)0x0) {
      while( true ) {
        piVar6 = (int *)0x0;
        if (*(int *)(param_1 + 0x1d0) != 0) {
          piVar6 = *(int **)(*(int *)(param_1 + 0x1d0) + 8);
        }
        piVar8 = piVar4;
        if (piVar6 == piVar4) break;
        while (((char)piVar8[0x44] != '\0' && ((char)piVar8[0x32] != '\0'))) {
          FUN_0050fda0(piVar8 + 0x25);
          if (param_1 == 0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = *(int **)(param_1 + 8);
          }
          FUN_004aeff0();
          if (piVar8 == (int *)0x0) {
            if (piVar4 == (int *)0x0) {
              return;
            }
            (**(code **)(*piVar4 + 0x9c))(1);
            return;
          }
        }
        if (piVar4[0x9b] == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined4 *)(piVar4[0x9b] + 8);
        }
        piVar4 = (int *)FUN_005587e1(uVar7,0,&CDaviMenuControl::RTTI_Type_Descriptor,
                                     &CDaviMenuControlInteractive::RTTI_Type_Descriptor,0);
        iVar9 = iVar9 + 1;
        if (100 < iVar9) {
          return;
        }
        if (piVar4 == (int *)0x0) {
          return;
        }
      }
    }
  }
  return;
}


