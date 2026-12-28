
/* ==== FUN_0054c170 @ 0054c170 ==== 
 * signature: undefined FUN_0054c170(void)
 * body: 0054c170-0054c181
 */

undefined4 __fastcall FUN_0054c170(int param_1)

{
  if (*(int *)(param_1 + 0x228) == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x228) + 8);
}


