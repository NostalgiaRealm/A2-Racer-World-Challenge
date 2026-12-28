
/* ==== FUN_00478ec0 @ 00478ec0 ==== 
 * signature: undefined FUN_00478ec0(void)
 * body: 00478ec0-00478eca
 */

void FUN_00478ec0(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  FUN_00477f50(&DAT_006633a4);
  piVar3 = param_2;
  if (*(short *)(*param_2 + 2) != 0) {
    FUN_00477f50(&DAT_006633a4);
    piVar2 = param_1;
    (**(code **)(*param_1 + 8))(&param_2);
    FUN_004780a0();
    iVar4 = *piVar3;
    uVar6 = 0;
    if (*(short *)(iVar4 + 2) != 0) {
      do {
        cVar1 = *(char *)(iVar4 + 6 + uVar6);
        if (cVar1 == '\n') {
          iVar4 = *piVar2;
          uVar5 = FUN_00477e60(&param_1,&DAT_0063fcf0,&stack0xfffffff8);
          (**(code **)(iVar4 + 8))(uVar5);
          FUN_004780a0();
          FUN_00478130(&DAT_006633a4);
        }
        else {
          FUN_004781e0(CONCAT31((int3)((uint)iVar4 >> 8),cVar1));
        }
        iVar4 = *piVar3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar4 + 2));
    }
    iVar4 = *piVar2;
    uVar5 = FUN_00477e60(&param_1,&DAT_0063fcf0,&stack0xfffffff8);
    (**(code **)(iVar4 + 8))(uVar5);
    FUN_004780a0();
  }
  FUN_004780a0();
  return;
}


