
/* ==== FUN_00445648 @ 00445648 ==== 
 * signature: undefined FUN_00445648(void)
 * body: 00445648-0044564f
 */

undefined4 __fastcall FUN_00445648(int param_1)

{
  undefined4 unaff_EBX;
  bool in_SF;
  
  if (!in_SF) {
    *(char *)(param_1 + 0x48891448) = *(char *)(param_1 + 0x48891448) + (char)param_1;
    *(char *)(param_1 + -0xe) = *(char *)(param_1 + -0xe) + (char)((uint)unaff_EBX >> 8);
  }
  return 0;
}


