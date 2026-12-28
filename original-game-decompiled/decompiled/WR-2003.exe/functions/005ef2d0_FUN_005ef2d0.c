
/* ==== FUN_005ef2d0 @ 005ef2d0 ==== 
 * signature: undefined FUN_005ef2d0(void)
 * body: 005ef2d0-005ef4b1
 */

void FUN_005ef2d0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int local_4;
  
  local_4 = 0;
  if ((DAT_00667634 != 0) &&
     ((double)CONCAT44(DAT_0066757c,DAT_00667578) < (double)CONCAT44(DAT_00667dec,DAT_00667de8))) {
    DAT_00667578 = DAT_00667de8;
    DAT_0066757c = DAT_00667dec;
  }
  *param_2 = 0;
  iVar2 = DAT_00667d78;
  do {
    if ((iVar2 == 0) || ((*(uint *)(iVar2 + 0x50) & 0x400) == 0)) {
      if (DAT_00667e58 != 0) {
        piVar7 = (int *)(DAT_00667e58 + 4);
        iVar2 = *piVar7;
        while (iVar2 != 0) {
          piVar7 = piVar7 + 1;
          iVar2 = *(int *)(iVar2 + 8);
          if (iVar2 != 0) {
            if (param_1 == 0) {
              FUN_005eed60(iVar2,DAT_00667d74,0);
            }
            else {
              FUN_005eef80(iVar2,DAT_00667d74);
            }
          }
          iVar2 = *piVar7;
        }
      }
      if (0 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_partitionvisible__partitioned_0065cdfc,*param_2,local_4);
      }
      return;
    }
    if ((*(int *)(iVar2 + 0x40) != 0) || (*(int *)(iVar2 + 0x44) != 0)) {
      iVar8 = *(int *)(iVar2 + 0x20);
      uVar4 = 0;
      while (iVar8 != 0) {
        if ((*(uint *)(iVar8 + 0x50) & 0x400) == 0) {
          if (iVar8 != 0) goto LAB_005ef37f;
          break;
        }
        iVar8 = *(int *)(iVar8 + 0x20);
        uVar6 = uVar4 + 1;
        bVar3 = DAT_00667dac < uVar4;
        uVar4 = uVar6;
        if (bVar3) {
          FUN_005e0fd0(iVar2);
        }
      }
      iVar8 = DAT_00667d74;
LAB_005ef37f:
      if (*(int *)(iVar2 + 0x40) != 0) {
        iVar5 = FUN_005dc790(*(int *)(iVar2 + 0x40));
        *param_2 = *param_2 + iVar5;
        DAT_00667da4 = DAT_00667da4 - iVar5;
        iVar5 = *(int *)(iVar2 + 0x40);
        if (iVar5 != 0) {
          iVar1 = *(int *)(iVar5 + 4);
          piVar7 = (int *)(iVar5 + 8);
          while (iVar1 != 0) {
            FUN_005eef80(iVar1,iVar8);
            iVar1 = *piVar7;
            piVar7 = piVar7 + 1;
          }
        }
      }
      if ((*(int *)(iVar2 + 0x44) != 0) && (DAT_006677a0 + DAT_006675dc + DAT_006675d8 != 0)) {
        iVar5 = FUN_005dc790(*(int *)(iVar2 + 0x44));
        local_4 = local_4 + iVar5;
        iVar5 = *(int *)(iVar2 + 0x44);
        if (iVar5 != 0) {
          iVar1 = *(int *)(iVar5 + 4);
          piVar7 = (int *)(iVar5 + 8);
          while (iVar1 != 0) {
            if (param_1 == 0) {
              FUN_005eed60(iVar1,iVar8,0);
            }
            else {
              FUN_005eef80(iVar1,iVar8);
            }
            iVar1 = *piVar7;
            piVar7 = piVar7 + 1;
          }
        }
      }
    }
    iVar2 = *(int *)(iVar2 + 0x30);
  } while( true );
}


