
/* ==== FUN_0054a799 @ 0054a799 ==== 
 * signature: undefined FUN_0054a799(void)
 * body: 0054a799-0054a79f
 */

/* WARNING: Instruction at (ram,0x0054a75d) overlaps instruction at (ram,0x0054a75c)
    */
/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0054a799(int param_1)

{
  char *pcVar1;
  int in_EAX;
  int iVar2;
  
  param_1 = param_1 + 1;
  if (param_1 != 0) {
    iVar2 = CONCAT22((short)((uint)param_1 >> 0x10),
                     CONCAT11((byte)((uint)param_1 >> 8) ^ (byte)param_1,(byte)param_1));
    pcVar1 = (char *)(in_EAX + -0x74000001);
    *(int *)(iVar2 + 10) = *(int *)(iVar2 + 10) >> 6;
    *pcVar1 = *pcVar1 + (char)pcVar1;
    *(undefined1 *)(in_EAX + -0x74000000) = 0;
    *(int *)(in_EAX + -0x73fffffd) = iVar2;
    *(undefined4 *)(in_EAX + -0x73fffff9) = 0xc;
    *(int *)(in_EAX + -0x73fffff5) = iVar2;
    *(undefined4 *)(in_EAX + -0x73fffff1) = 0x40200000;
    *(undefined4 *)(in_EAX + -0x73ffffed) = 0x40a00000;
    *(undefined4 *)(in_EAX + -0x73ffffe9) = 0x3f800000;
    *(undefined4 *)(in_EAX + -0x73ffffe5) = 0x40400000;
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


