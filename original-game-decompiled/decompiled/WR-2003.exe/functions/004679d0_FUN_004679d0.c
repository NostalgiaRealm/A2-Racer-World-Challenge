
/* ==== FUN_004679d0 @ 004679d0 ==== 
 * signature: undefined FUN_004679d0(void)
 * body: 004679d0-00467b27
 */

undefined4 __thiscall FUN_004679d0(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_8;
  
  cVar1 = FUN_0049b960(*(undefined4 *)(*param_3 + 8));
  if (*(int *)(*param_3 + 8) == 0xd) {
    cVar1 = (char)param_1[0xc9];
  }
  FUN_00478090(param_1 + 0xd5);
  uVar6 = 0;
  if (*(short *)(local_8 + 2) != 0) {
    do {
      iVar2 = FUN_005594b1((int)*(char *)(uVar6 + 6 + local_8));
      iVar3 = FUN_005594b1((int)cVar1);
      if (iVar3 == iVar2) {
        FUN_004780a0();
        if (uVar6 != 0xffffffff) {
          FUN_00468300(cVar1);
          FUN_00467e80(cVar1);
          return 1;
        }
        goto LAB_00467a8f;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(local_8 + 2));
  }
  FUN_004780a0();
LAB_00467a8f:
  if (*(int *)(*param_3 + 8) == 0xe) {
    if (param_4 == 0) {
      (**(code **)(*param_1 + 0x84))();
      FUN_00473e60();
      return 1;
    }
    (**(code **)(*param_1 + 0x84))();
    FUN_00474040();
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


