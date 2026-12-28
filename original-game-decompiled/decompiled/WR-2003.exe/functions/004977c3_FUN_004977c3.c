
/* ==== FUN_004977c3 @ 004977c3 ==== 
 * signature: undefined FUN_004977c3(void)
 * body: 004977c3-004977cf
 */

void FUN_004977c3(void)

{
  int *piVar1;
  undefined3 uVar2;
  int iVar3;
  int *piVar4;
  int in_EAX;
  int unaff_EBX;
  int *unaff_EBP;
  int unaff_EDI;
  bool bVar5;
  bool bVar6;
  int iStack00000015;
  undefined1 uVar7;
  undefined8 in_stack_00000014;
  undefined4 uStack0000001d;
  undefined8 in_stack_0000001c;
  
  uStack0000001d = (undefined4)((ulonglong)in_stack_0000001c >> 8);
  iStack00000015 = (int)((ulonglong)in_stack_00000014 >> 8);
  if (in_EAX <= unaff_EBX + 1) {
    return;
  }
  bVar5 = false;
  bVar6 = false;
  while (bVar6 != bVar5) {
    FUN_00477f20();
    (**(code **)(**(int **)(unaff_EDI + 0x48) + 8))(&stack0x00000025,4);
    iVar3 = FUN_00423de0(uStack0000001d,0x10);
    (**(code **)(**(int **)(unaff_EDI + 0x48) + 8))(iVar3,uStack0000001d);
    FUN_0059d910((int3)((int)&stack0x0000001c + 1));
    piVar4 = *(int **)(unaff_EBX + 0xe5);
    if (piVar4 == unaff_EBP) {
      piVar4 = (int *)FUN_00423d90(8);
      if (piVar4 == unaff_EBP) {
        piVar4 = (int *)0x0;
      }
      else {
        *piVar4 = (int)unaff_EBP;
        *(short *)(piVar4 + 1) = (short)unaff_EBP;
        *(short *)((int)piVar4 + 6) = (short)unaff_EBP;
      }
      *(int **)(unaff_EBX + 0xe5) = piVar4;
    }
    if ((uint3)*(ushort *)((int)piVar4 + 6) < (uint3)(*(ushort *)(piVar4 + 1) + 1)) {
      uVar2 = FUN_00558420(*(ushort *)(piVar4 + 1) + 1);
      FUN_00497cd0(uVar2);
    }
    piVar1 = (int *)(*piVar4 + (uint)*(ushort *)(piVar4 + 1) * 8);
    if (piVar1 != unaff_EBP) {
      uVar7 = SUB41(unaff_EBP,0);
      *(undefined1 *)piVar1 = uVar7;
      *piVar1 = (int)unaff_EBP;
      FUN_00478090((int3)((int)&stack0x0000001c + 1));
    }
    *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
    FUN_004780a0();
    bVar5 = (iVar3 + 1) - iStack00000015 < 0;
    bVar6 = SBORROW4(iVar3 + 1,iStack00000015);
  }
  return;
}


