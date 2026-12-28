
/* ==== FUN_004d2bc6 @ 004d2bc6 ==== 
 * signature: undefined FUN_004d2bc6(void)
 * body: 004d2bc6-004d2bcf
 */

/* WARNING: Instruction at (ram,0x004d2ba3) overlaps instruction at (ram,0x004d2ba1)
    */

void __fastcall FUN_004d2bc6(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar4;
  undefined6 uVar5;
  int in_EAX;
  int *piVar6;
  char *pcVar7;
  int unaff_EBX;
  int *unaff_ESI;
  ushort in_FPUStatusWord;
  int unaff_retaddr;
  uint uVar3;
  
  piVar6 = (int *)(in_EAX + 1);
  if ((int)unaff_ESI <= (int)piVar6) {
    return;
  }
  puVar1 = (uint *)(in_EAX + -0x27fffffe);
  uVar2 = *puVar1;
  uVar3 = *puVar1;
  *puVar1 = uVar3 + 0xdf04245c + (uint)(piVar6 < unaff_ESI);
  pcVar7 = (char *)(param_1 + -1);
  if (pcVar7 == (char *)0x0 || *puVar1 == 0) {
    uVar5 = *(undefined6 *)(in_EAX + 0x76);
    puVar1 = (uint *)(unaff_EBX + -0x76fbdbbc);
    uVar4 = (uint)(0x20fbdba3 < uVar2 || CARRY4(uVar3 + 0xdf04245c,(uint)(piVar6 < unaff_ESI)));
    uVar2 = *puVar1;
    uVar3 = *puVar1;
    *puVar1 = (uint)(pcVar7 + uVar3 + uVar4);
    piVar6 = (int *)((int)uVar5 + -0x39ffffff);
    *piVar6 = *piVar6 + 0x17481 +
              (uint)(CARRY4(uVar2,(uint)pcVar7) || CARRY4((uint)(pcVar7 + uVar3),uVar4));
    *pcVar7 = *pcVar7 + (char)uVar5;
  }
  else {
    *piVar6 = *piVar6 + (int)piVar6;
    if ((in_FPUStatusWord & 0x4000) == 0) {
      *(undefined4 *)(param_1 + 399) = *(undefined4 *)(unaff_retaddr + 4);
      *(undefined1 *)(param_1 + 0x173) = 1;
    }
  }
  return;
}


