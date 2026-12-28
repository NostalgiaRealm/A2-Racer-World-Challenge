
/* ==== FUN_004657a7 @ 004657a7 ==== 
 * signature: undefined FUN_004657a7(void)
 * body: 004657a7-004657ae
 */

void __fastcall FUN_004657a7(undefined4 param_1,int param_2)

{
  int *in_EAX;
  uint unaff_ESI;
  byte in_CF;
  
  *in_EAX = (int)in_EAX +
            (uint)(CARRY4(unaff_ESI,(uint)in_EAX) || CARRY4(unaff_ESI + (int)in_EAX,(uint)in_CF)) +
            *in_EAX;
                    /* WARNING: Could not recover jumptable at 0x004657ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 0xc))();
  return;
}


