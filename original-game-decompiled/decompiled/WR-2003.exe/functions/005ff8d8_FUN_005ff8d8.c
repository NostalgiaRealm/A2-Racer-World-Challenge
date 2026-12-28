
/* ==== FUN_005ff8d8 @ 005ff8d8 ==== 
 * signature: undefined FUN_005ff8d8(void)
 * body: 005ff8d8-005ff8df
 */

void __thiscall FUN_005ff8d8(int param_1)

{
  char *pcVar1;
  byte bVar2;
  char unaff_BL;
  int unaff_ESI;
  char in_CF;
  byte in_AF;
  int unaff_retaddr;
  int in_stack_00000028;
  
  bVar2 = unaff_BL + -0x75 + in_CF;
  if (unaff_ESI == 0) {
    return;
  }
  *(char *)(unaff_retaddr + 0x66) = *(char *)(unaff_retaddr + 0x66) << 1;
  pcVar1 = (char *)(param_1 + -0x7b);
  *pcVar1 = *pcVar1 + (bVar2 + (9 < (bVar2 & 0xf) | in_AF) * '\x06' & 0xf);
  *(undefined1 *)(param_1 + 0x6681880d) = *(undefined1 *)(param_1 + 0x6681880d);
  if (*pcVar1 != '\0') {
    FUN_005592e1(DAT_00667d54,s_qh_find_newvertex__no_vertex_for_006615dc,
                 *(uint *)(in_stack_00000028 + 0x14) & 0xffffff);
  }
  FUN_005dc270();
  return;
}


