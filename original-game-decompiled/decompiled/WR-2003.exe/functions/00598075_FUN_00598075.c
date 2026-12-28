
/* ==== FUN_00598075 @ 00598075 ==== 
 * signature: undefined FUN_00598075(void)
 * body: 00598075-0059807f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00598075(undefined4 param_1,int param_2)

{
  *(byte *)(param_2 + -0x48) = *(byte *)(param_2 + -0x48) | (byte)((uint)param_2 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


