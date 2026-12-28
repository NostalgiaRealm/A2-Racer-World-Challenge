
/* ==== FUN_004c2955 @ 004c2955 ==== 
 * signature: undefined FUN_004c2955(void)
 * body: 004c2955-004c295f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_004c2955(void)

{
  byte bVar1;
  byte bVar2;
  char in_AL;
  byte extraout_CL;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 uVar3;
  
  uVar3 = 0x99 < (byte)(in_AL + 1U);
  *(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + 1;
  DirectInputCreateA();
  *(int *)(unaff_EBX + -0x7af7dbac) = *(int *)(unaff_EBX + -0x7af7dbac) + -1;
  bVar2 = (extraout_CL & 0x1f) % 9;
  bVar1 = *(byte *)(unaff_EBP + -0x75);
  *(byte *)(unaff_EBP + -0x75) = bVar1 << bVar2 | (byte)(CONCAT11(uVar3,bVar1) >> 9 - bVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


