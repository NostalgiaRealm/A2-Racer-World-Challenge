
/* ==== FUN_00471dd5 @ 00471dd5 ==== 
 * signature: undefined FUN_00471dd5(void)
 * body: 00471dd5-00471dd7
 */

/* WARNING: Instruction at (ram,0x00471df7) overlaps instruction at (ram,0x00471df5)
    */

void __fastcall FUN_00471dd5(byte *param_1,char param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char *in_EAX;
  int *piVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int unaff_EDI;
  int iVar10;
  bool in_PF;
  
  if (in_PF) {
    *param_1 = *param_1 << 1 | (char)*param_1 < '\0';
    *in_EAX = *in_EAX + (char)in_EAX;
  }
  pbVar1 = (byte *)(in_EAX + 0x5e00471d);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + (byte)param_1;
  in_EAX[0x73249049 - (uint)CARRY1(bVar2,(byte)param_1)] =
       in_EAX[0x73249049 - (uint)CARRY1(bVar2,(byte)param_1)] + param_2;
  if ((*(int *)(param_1 + 0x1d0) == 0) || (*(int *)(*(int *)(param_1 + 0x1d0) + 8) == 0)) {
    piVar5 = (int *)FUN_0046dec0(2);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x9c))(1);
      return;
    }
    if (*(short *)(param_1 + 0x19c) != 0) {
      iVar10 = 0;
      do {
        piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 0x198) + iVar10 * 4) + 8);
        if (piVar5 != (int *)0x0) {
          for (puVar6 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar6 != (undefined *)0x0;
              puVar6 = *(undefined **)(puVar6 + 4)) {
            if (puVar6 == &DAT_00656098) {
              cVar3 = FUN_00471fa0(&DAT_00656098);
              cVar4 = FUN_00467470();
              if (cVar4 != '\0') {
                (**(code **)(*(int *)((uint)piVar5 & -(uint)(cVar3 != '\0')) + 0x9c))(1);
                return;
              }
              break;
            }
          }
        }
        iVar10 = iVar10 + 1;
        if ((int)(uint)*(ushort *)(param_1 + 0x19c) <= iVar10) {
          return;
        }
      } while( true );
    }
  }
  else {
    iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0x1d0) + 8) + 0x20c);
    if (iVar10 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(iVar10 + 8);
    }
    piVar5 = (int *)FUN_00552c91(uVar8,0,&CDaviMenuControl::RTTI_Type_Descriptor,
                                 &CDaviMenuControlInteractive::RTTI_Type_Descriptor,0,unaff_EDI + 2)
    ;
    if (piVar5 != (int *)0x0) {
      iVar10 = 0;
      while( true ) {
        piVar7 = (int *)0x0;
        if (*(int *)(param_1 + 0x1d0) != 0) {
          piVar7 = *(int **)(*(int *)(param_1 + 0x1d0) + 8);
        }
        piVar9 = piVar5;
        if (piVar7 == piVar5) break;
        while (((char)piVar9[0x44] != '\0' && ((char)piVar9[0x32] != '\0'))) {
          FUN_004bf620(piVar9 + 0x25);
          if (param_1 == (byte *)0x0) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = *(int **)(param_1 + 8);
          }
          FUN_00474550();
          if (piVar9 == (int *)0x0) {
            if (piVar5 == (int *)0x0) {
              return;
            }
            (**(code **)(*piVar5 + 0x9c))(1);
            return;
          }
        }
        if (piVar5[0x83] == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined4 *)(piVar5[0x83] + 8);
        }
        piVar5 = (int *)FUN_00552c91(uVar8,0,&CDaviMenuControl::RTTI_Type_Descriptor,
                                     &CDaviMenuControlInteractive::RTTI_Type_Descriptor,0);
        iVar10 = iVar10 + 1;
        if (100 < iVar10) {
          return;
        }
        if (piVar5 == (int *)0x0) {
          return;
        }
      }
    }
  }
  return;
}


