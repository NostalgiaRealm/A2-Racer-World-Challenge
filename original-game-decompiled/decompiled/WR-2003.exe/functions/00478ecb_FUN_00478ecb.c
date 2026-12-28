
/* ==== FUN_00478ecb @ 00478ecb ==== 
 * signature: undefined FUN_00478ecb(void)
 * body: 00478ecb-00478ed4;00478ed6-00478edb;00478edd-00478fa4
 */

void FUN_00478ecb(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *in_stack_00000010;
  int *in_stack_00000014;
  
  FUN_00477f50();
  piVar3 = in_stack_00000014;
  if (*(short *)(*in_stack_00000014 + 2) != 0) {
    FUN_00477f50(&DAT_006633a4);
    piVar2 = in_stack_00000010;
    (**(code **)(*in_stack_00000010 + 8))(&stack0x00000014);
    FUN_004780a0();
    iVar4 = *piVar3;
    uVar6 = 0;
    if (*(short *)(iVar4 + 2) != 0) {
      do {
        cVar1 = *(char *)(iVar4 + 6 + uVar6);
        if (cVar1 == '\n') {
          iVar4 = *piVar2;
          uVar5 = FUN_00477e60(&stack0x00000010,&DAT_0063fcf0,&stack0x00000004);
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
    uVar5 = FUN_00477e60(&stack0x00000010,&DAT_0063fcf0,&stack0x00000004);
    (**(code **)(iVar4 + 8))(uVar5);
    FUN_004780a0();
  }
  FUN_004780a0();
  return;
}


