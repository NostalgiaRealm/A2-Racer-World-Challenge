
/* ==== FUN_004c2b9f @ 004c2b9f ==== 
 * signature: undefined FUN_004c2b9f(void)
 * body: 004c2b9f-004c2c57
 */

void FUN_004c2b9f(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  undefined4 *unaff_ESI;
  uint unaff_EDI;
  undefined4 *in_stack_00000010;
  undefined2 in_stack_00000014;
  uint in_stack_00000018;
  undefined4 *in_stack_00000020;
  int in_stack_00000024;
  undefined4 *in_stack_00000028;
  
  puVar1 = (undefined4 *)FUN_0047baf0();
  if ((puVar1 != (undefined4 *)0x0) && (in_stack_00000018 != unaff_EDI)) {
    in_stack_00000014 = (undefined2)(in_stack_00000018 >> 2);
  }
  puVar3 = puVar1;
  for (puVar2 = (undefined4 *)*in_stack_00000010; puVar2 != in_stack_00000020; puVar2 = puVar2 + 1)
  {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *puVar2;
    }
    puVar3 = puVar3 + 1;
  }
  iVar5 = unaff_EBP;
  if (0 < unaff_EBP) {
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *in_stack_00000028;
        iVar5 = in_stack_00000024;
      }
      puVar3 = puVar3 + 1;
      unaff_EBP = unaff_EBP + -1;
    } while (unaff_EBP != 0);
  }
  if (in_stack_00000020 != unaff_ESI) {
    iVar4 = (int)in_stack_00000020 - (int)puVar3;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      }
      puVar3 = puVar3 + 1;
    } while ((undefined4 *)(iVar4 + (int)puVar3) != unaff_ESI);
  }
  FUN_0047bb80(*in_stack_00000010,(uint)*(ushort *)((int)in_stack_00000010 + 6) << 2);
  *(short *)(in_stack_00000010 + 1) = *(short *)(in_stack_00000010 + 1) + (short)iVar5;
  *in_stack_00000010 = puVar1;
  *(undefined2 *)((int)in_stack_00000010 + 6) = in_stack_00000014;
  return;
}


