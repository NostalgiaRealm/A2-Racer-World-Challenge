
/* ==== thunk_FUN_005d5f11 @ 005d603b ==== 
 * signature: undefined thunk_FUN_005d5f11(void)
 * body: 005d603b-005d603f
 * thunk to: FUN_005d5f11
 */

void thunk_FUN_005d5f11(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 in_EAX;
  int iVar3;
  int unaff_EBX;
  undefined4 *puVar4;
  int unaff_ESI;
  undefined4 *puVar5;
  char in_CF;
  undefined4 in_stack_00000080;
  
  if (SBORROW4(unaff_ESI,1)) {
    iVar3 = *(int *)(unaff_EBX + 0xb8);
  }
  else {
    cVar1 = (char)in_EAX + 'u';
    iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),cVar1 - in_CF);
    if (SBORROW1((char)in_EAX,-0x75) == SBORROW1(cVar1,in_CF)) {
      FUN_005d5d8a();
      return;
    }
  }
  if (iVar3 == 0) {
    uVar2 = FUN_00423d90(0x30);
    *(undefined4 *)(unaff_EBX + 0xb8) = uVar2;
  }
  if (*(int *)(unaff_EBX + 0xb4) == 0) {
    FUN_0041f3b0();
  }
  else {
    FUN_00433840(&stack0x0000003c);
  }
  FUN_0041fa80(in_stack_00000080,&stack0x0000000c);
  puVar4 = (undefined4 *)&stack0x0000000c;
  puVar5 = *(undefined4 **)(unaff_EBX + 0xb8);
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_0041fdf0();
  return;
}


