
/* ==== FUN_00466110 @ 00466110 ==== 
 * signature: undefined FUN_00466110(void)
 * body: 00466110-004663bc
 */

undefined4 __thiscall FUN_00466110(int *param_1,int *param_2,int param_3)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int local_8;
  int iStack_4;
  
  iVar7 = 0;
  bVar2 = false;
  if (*(short *)((int)param_1 + 0x469) != 0) {
    do {
      piVar6 = *(int **)(*(int *)((int)param_1 + 0x465) + iVar7 * 4);
      if ((piVar6[3] == *(int *)(*param_2 + 0xc)) &&
         (cVar3 = (**(code **)(*piVar6 + 0xc))(param_1), cVar3 != '\0')) {
        bVar2 = true;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)((int)param_1 + 0x469));
    if (bVar2) {
      return 1;
    }
  }
  iVar7 = param_1[0xe0];
  FUN_00475b40(&local_8,2);
  uVar8 = 0;
  if (*(short *)(local_8 + 2) != 0) {
    iStack_4 = (int)(char)iVar7;
    do {
      iVar7 = FUN_005594b1((int)*(char *)(uVar8 + 6 + local_8));
      iVar4 = FUN_005594b1(iStack_4);
      if (iVar4 == iVar7) {
        FUN_004780a0();
        goto LAB_004661c5;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(local_8 + 2));
  }
  FUN_004780a0();
  uVar8 = 0xffffffff;
LAB_004661c5:
  iVar7 = *(int *)(*param_2 + 0xc);
  if (iVar7 == 0x3e9) {
    iVar7 = uVar8 - 1;
    if (iVar7 < 0) {
      if ((char)param_1[0x102] == '\0') {
        iVar7 = 0;
      }
      else {
        FUN_00475b40(&param_2,2);
        uVar1 = *(ushort *)((int)param_2 + 2);
        FUN_004780a0();
        iVar7 = iVar7 + (uint)uVar1;
      }
    }
    FUN_00475b40(&param_3,2);
    param_2 = (int *)CONCAT31(param_2._1_3_,*(undefined1 *)(param_3 + 6 + iVar7));
    FUN_004780a0();
    uVar5 = param_2;
    iVar7 = FUN_004663d0(param_2);
  }
  else {
    if (iVar7 != 0x3ea) {
      if (iVar7 != 0x3ed) {
        switch(iVar7) {
        case 0x3e9:
          (**(code **)(*param_1 + 0x84))();
          FUN_00474550();
          return 1;
        case 0x3ea:
          (**(code **)(*param_1 + 0x84))();
          FUN_00474700();
          return 1;
        case 0x3eb:
          (**(code **)(*param_1 + 0x84))();
          FUN_004741f0();
          return 1;
        case 0x3ec:
          (**(code **)(*param_1 + 0x84))();
          FUN_004743a0();
          return 1;
        default:
          uVar5 = FUN_00460b50(param_2,param_3);
          return uVar5;
        }
      }
      FUN_00466450((char)param_1[0xe0]);
      return 1;
    }
    iVar7 = uVar8 + 1;
    FUN_00475b40(&param_2,2);
    uVar1 = *(ushort *)((int)param_2 + 2);
    FUN_004780a0();
    if ((int)(uint)uVar1 <= iVar7) {
      if ((char)param_1[0x102] == '\0') {
        FUN_00475b40(&param_2,2);
        uVar1 = *(ushort *)((int)param_2 + 2);
        FUN_004780a0();
        iVar7 = uVar1 - 1;
      }
      else {
        iVar7 = 0;
      }
    }
    piVar6 = (int *)FUN_004657b0(&param_3,2);
    param_2 = (int *)CONCAT31(param_2._1_3_,*(undefined1 *)(*piVar6 + 6 + iVar7));
    FUN_004780a0();
    uVar5 = param_2;
    iVar7 = FUN_004663d0(param_2);
  }
  if (iVar7 != -1) {
    FUN_00475060(uVar5);
  }
  return 1;
}


