
/* ==== FUN_004b1e98 @ 004b1e98 ==== 
 * signature: undefined FUN_004b1e98(void)
 * body: 004b1e98-004b1e9f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004b1e98(undefined4 param_1,int param_2)

{
  int *piVar1;
  byte in_CF;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(param_2 + 0x24))();
  piVar1 = (int *)((int)uVar2 + -1);
  *piVar1 = *piVar1 + (int)((ulonglong)uVar2 >> 0x20) + (uint)in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


