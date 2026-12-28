
/* ==== FUN_00472690 @ 00472690 ==== 
 * signature: undefined FUN_00472690(void)
 * body: 00472690-00472836
 */

void __fastcall FUN_00472690(int param_1)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  
  if ((*(int *)(param_1 + 0x1d0) == 0) || (*(int *)(*(int *)(param_1 + 0x1d0) + 8) == 0)) {
    piVar3 = (int *)FUN_0046dec0(2);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x9c))(1);
      return;
    }
    if (*(short *)(param_1 + 0x19c) != 0) {
      iVar8 = 0;
      do {
        piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x198) + iVar8 * 4) + 8);
        if (piVar3 != (int *)0x0) {
          for (puVar4 = (undefined *)(**(code **)(*piVar3 + 0x44))(); puVar4 != (undefined *)0x0;
              puVar4 = *(undefined **)(puVar4 + 4)) {
            if (puVar4 == &DAT_00656098) {
              cVar1 = FUN_00471fa0(&DAT_00656098);
              cVar2 = FUN_00467470();
              if (cVar2 != '\0') {
                (**(code **)(*(int *)((uint)piVar3 & -(uint)(cVar1 != '\0')) + 0x9c))(1);
                return;
              }
              break;
            }
          }
        }
        iVar8 = iVar8 + 1;
        if ((int)(uint)*(ushort *)(param_1 + 0x19c) <= iVar8) {
          return;
        }
      } while( true );
    }
  }
  else {
    iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x1d0) + 8) + 0x2fc);
    if (iVar8 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(iVar8 + 8);
    }
    piVar3 = (int *)FUN_00552c91(uVar6,0,&CDaviMenuControl::RTTI_Type_Descriptor,
                                 &CDaviMenuControlInteractive::RTTI_Type_Descriptor,0);
    if (piVar3 != (int *)0x0) {
      iVar8 = 0;
      while( true ) {
        piVar5 = (int *)0x0;
        if (*(int *)(param_1 + 0x1d0) != 0) {
          piVar5 = *(int **)(*(int *)(param_1 + 0x1d0) + 8);
        }
        piVar7 = piVar3;
        if (piVar5 == piVar3) break;
        while (((char)piVar7[0x44] != '\0' && ((char)piVar7[0x32] != '\0'))) {
          FUN_004bf620(piVar7 + 0x25);
          if (param_1 == 0) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7 = *(int **)(param_1 + 8);
          }
          FUN_00474550();
          if (piVar7 == (int *)0x0) {
            if (piVar3 == (int *)0x0) {
              return;
            }
            (**(code **)(*piVar3 + 0x9c))(1);
            return;
          }
        }
        if (piVar3[0xbf] == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined4 *)(piVar3[0xbf] + 8);
        }
        piVar3 = (int *)FUN_00552c91(uVar6,0,&CDaviMenuControl::RTTI_Type_Descriptor,
                                     &CDaviMenuControlInteractive::RTTI_Type_Descriptor,0);
        iVar8 = iVar8 + 1;
        if (100 < iVar8) {
          return;
        }
        if (piVar3 == (int *)0x0) {
          return;
        }
      }
    }
  }
  return;
}


