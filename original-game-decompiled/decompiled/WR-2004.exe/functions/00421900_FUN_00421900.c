
/* ==== FUN_00421900 @ 00421900 ==== 
 * signature: undefined FUN_00421900(void)
 * body: 00421900-00421913
 */

uint * __fastcall FUN_00421900(uint param_1)

{
  return (uint *)(param_1 & 0xfffffff0) + ((*(uint *)(param_1 & 0xfffffff0) & 0xfff) + 1) * -4;
}


