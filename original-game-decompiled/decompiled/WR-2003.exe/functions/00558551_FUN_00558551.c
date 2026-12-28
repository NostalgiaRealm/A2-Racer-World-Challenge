
/* ==== FUN_00558551 @ 00558551 ==== 
 * signature: undefined FUN_00558551(void)
 * body: 00558551-0055855f
 */

/* WARNING: Instruction at (ram,0x0055855d) overlaps instruction at (ram,0x0055855b)
    */
/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00558551(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  char unaff_BH;
  
  pcVar1 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),DAT_0063fdc4);
  if ((int)param_1 <= (int)pcVar1) {
    pcVar1 = (char *)CONCAT31((int3)((uint)(pcVar1 + -1) >> 8),
                              ((char)(pcVar1 + -1) - unaff_BH) - (param_1 < pcVar1));
    *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
    *param_1 = *param_1 << ((byte)param_1 & 0x1f);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


