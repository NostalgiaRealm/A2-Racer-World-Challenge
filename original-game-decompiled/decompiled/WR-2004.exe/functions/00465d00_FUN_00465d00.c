
/* ==== FUN_00465d00 @ 00465d00 ==== 
 * signature: undefined FUN_00465d00(void)
 * body: 00465d00-00465e51
 */

undefined4 __thiscall FUN_00465d00(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_8;
  
  cVar1 = FUN_00499390(*(undefined4 *)(*param_3 + 8));
  if (*(int *)(*param_3 + 8) == 0xd) {
    cVar1 = (char)param_1[0xc9];
  }
  FUN_00475e60(param_1 + 0xd5);
  uVar6 = 0;
  if (*(short *)(local_8 + 2) != 0) {
    do {
      iVar2 = FUN_00553961((int)*(char *)(uVar6 + 6 + local_8));
      iVar3 = FUN_00553961((int)cVar1);
      if (iVar3 == iVar2) {
        FUN_00475e70();
        if (uVar6 != 0xffffffff) {
          FUN_004665f0(cVar1);
          FUN_00466170(cVar1);
          return 1;
        }
        goto LAB_00465dbd;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(local_8 + 2));
  }
  FUN_00475e70();
LAB_00465dbd:
  if (*(int *)(*param_3 + 8) == 0xe) {
    if (param_4 == 0) {
      (**(code **)(*param_1 + 0x84))();
      FUN_00471df0();
      return 1;
    }
    (**(code **)(*param_1 + 0x84))();
    FUN_00471fd0();
    return 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x84))();
  if ((iVar2 != 0) && (piVar4 = (int *)(**(code **)(*param_1 + 0x84))(), piVar4 != param_1)) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x84))();
    uVar5 = (**(code **)(*piVar4 + 0x60))(param_2,param_3,param_4);
    return uVar5;
  }
  return 0;
}


