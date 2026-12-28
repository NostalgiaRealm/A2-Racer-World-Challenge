
/* ==== FUN_00476bc0 @ 00476bc0 ==== 
 * signature: undefined FUN_00476bc0(void)
 * body: 00476bc0-00476c9e
 */

void FUN_00476bc0(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  FUN_00475d20(&DAT_00654ebc);
  piVar3 = param_2;
  if (*(short *)(*param_2 + 2) != 0) {
    FUN_00475d20(&DAT_00654ebc);
    piVar2 = param_1;
    (**(code **)(*param_1 + 8))(&param_2);
    FUN_00475e70();
    iVar4 = *piVar3;
    uVar6 = 0;
    if (*(short *)(iVar4 + 2) != 0) {
      do {
        cVar1 = *(char *)(iVar4 + 6 + uVar6);
        if (cVar1 == '\n') {
          iVar4 = *piVar2;
          uVar5 = FUN_00475c40(&param_1,&DAT_00631a2c,&stack0xfffffff8);
          (**(code **)(iVar4 + 8))(uVar5);
          FUN_00475e70();
          FUN_00475f00(&DAT_00654ebc);
        }
        else {
          FUN_00475fb0(CONCAT31((int3)((uint)iVar4 >> 8),cVar1));
        }
        iVar4 = *piVar3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar4 + 2));
    }
    iVar4 = *piVar2;
    uVar5 = FUN_00475c40(&param_1,&DAT_00631a2c,&stack0xfffffff8);
    (**(code **)(iVar4 + 8))(uVar5);
    FUN_00475e70();
  }
  FUN_00475e70();
  return;
}


