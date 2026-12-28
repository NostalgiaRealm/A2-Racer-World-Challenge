
/* ==== FUN_00573dd3 @ 00573dd3 ==== 
 * signature: undefined FUN_00573dd3(void)
 * body: 00573dd3-00573ddf
 */

/* WARNING: Instruction at (ram,0x00573db2) overlaps instruction at (ram,0x00573db1)
    */

void __thiscall FUN_00573dd3(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 in_EAX;
  int *piVar4;
  int unaff_EBX;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  char in_CF;
  undefined4 *in_stack_00000014;
  
  piVar4 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'G' + in_CF);
  if (piVar4 <= unaff_EDI) {
    FUN_00573c39();
    return;
  }
  puVar5 = (undefined4 *)&stack0xfffffffc;
  cVar3 = '\x03';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar5 = puVar5 + -1;
    *puVar5 = *unaff_EBP;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  do {
    *piVar4 = (int)unaff_EDI + -1;
    puVar6 = &stack0xfffffffc;
    if (((int)unaff_EDI + -1 == 0) && (puVar6 = &stack0xfffffffc, param_1 != (undefined4 *)0x0)) {
      (**(code **)*param_1)(1);
      puVar6 = &stack0xfffffffc;
    }
    do {
      puVar6 = puVar6 + -1;
      if (puVar6 == (undefined1 *)0x0) {
        return;
      }
      iVar1 = *(int *)(unaff_ESI + 0x74);
      *(int *)(unaff_ESI + 0x74) = iVar1 + 1;
      iVar1 = *(int *)(*(int *)(unaff_ESI + 0x68) + iVar1 * 4);
      if (iVar1 == -1) {
        in_stack_00000014 = (undefined4 *)0x0;
      }
      else {
        in_stack_00000014 = *(undefined4 **)(*(int *)(unaff_ESI + 0x34) + iVar1 * 4);
      }
      if (in_stack_00000014 != (undefined4 *)0x0) {
        in_stack_00000014[1] = in_stack_00000014[1] + 1;
      }
      uVar2 = *(uint *)(unaff_EBX + 0xc);
      if (*(uint *)(unaff_EBX + 8) <= uVar2) {
        FUN_005ba3a0(*(int *)(unaff_EBX + 0x14) + uVar2);
      }
      FUN_005beaa0(uVar2,&stack0x00000014);
    } while (in_stack_00000014 == (undefined4 *)0x0);
    unaff_EDI = (int *)in_stack_00000014[1];
    piVar4 = in_stack_00000014 + 1;
    param_1 = in_stack_00000014;
  } while( true );
}


