
/* ==== FUN_0044b4e4 @ 0044b4e4 ==== 
 * signature: undefined FUN_0044b4e4(void)
 * body: 0044b4e4-0044b4ef
 */

void __fastcall FUN_0044b4e4(undefined4 param_1,undefined4 param_2)

{
  int unaff_EBX;
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  puVar1 = unaff_ESI;
  if (!in_ZF && in_OF == in_SF) {
    puVar1 = unaff_ESI + 1;
    if (unaff_EBX == 1) {
      return;
    }
    *puVar1 = 0x7024748b;
    unaff_ESI[2] = param_1;
  }
  puVar1[2] = param_2;
  puVar1[3] = unaff_EDI;
  return;
}


