
/* ==== FUN_00465eb0 @ 00465eb0 ==== 
 * signature: undefined FUN_00465eb0(void)
 * body: 00465eb0-004660f3
 */

undefined4 __thiscall FUN_00465eb0(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int local_4;
  
  piVar6 = param_3;
  cVar1 = FUN_0049b960(*(undefined4 *)(*param_3 + 8));
  if (*(int *)(*piVar6 + 8) == 0xd) {
    cVar1 = (char)param_1[0xca];
  }
  FUN_00475b40(&local_4,2);
  uVar7 = 0;
  if (*(short *)(local_4 + 2) != 0) {
    do {
      iVar2 = FUN_005594b1((int)*(char *)(uVar7 + 6 + local_4));
      iVar3 = FUN_005594b1((int)cVar1);
      if (iVar3 == iVar2) {
        FUN_004780a0();
        piVar6 = param_3;
        if (uVar7 != 0xffffffff) {
          FUN_00475b40(&param_3,2);
          uVar7 = 0;
          if (*(short *)((int)param_3 + 2) != 0) {
            do {
              iVar2 = FUN_005594b1((int)*(char *)(uVar7 + 6 + (int)param_3));
              iVar3 = FUN_005594b1((int)cVar1);
              if (iVar3 == iVar2) {
                FUN_004780a0();
                if ((uVar7 != 0xffffffff) && (piVar6 = param_1 + 0xd7, cVar1 != (char)param_1[0xe0])
                   ) {
                  if (((char)param_1[0xdb] != '\0') &&
                     (*(char *)(*(int *)(param_1[0xd9] + 0x28) + 0x80) == '\0')) {
                    (**(code **)(*piVar6 + 0x1c))(cVar1);
                    (**(code **)(*piVar6 + 0x18))(cVar1);
                    *(char *)(param_1 + 0xe0) = cVar1;
                    FUN_00466450(cVar1);
                    return 1;
                  }
                  FUN_00476ae0(cVar1);
                  *(undefined1 *)((int)param_1 + 0x37e) = *(undefined1 *)((int)param_1 + 0x37f);
                  (**(code **)(*piVar6 + 0x18))(cVar1);
                  *(char *)(param_1 + 0xe0) = cVar1;
                }
                FUN_00466450(cVar1);
                return 1;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < *(ushort *)((int)param_3 + 2));
          }
          FUN_004780a0();
          FUN_00466450(cVar1);
          return 1;
        }
        goto LAB_0046605b;
      }
      uVar7 = uVar7 + 1;
      piVar6 = param_3;
    } while (uVar7 < *(ushort *)(local_4 + 2));
  }
  FUN_004780a0();
LAB_0046605b:
  if (*(int *)(*piVar6 + 8) == 0xe) {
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
    uVar5 = (**(code **)(*piVar4 + 0x60))(param_2,piVar6,param_4);
    return uVar5;
  }
  return 0;
}


