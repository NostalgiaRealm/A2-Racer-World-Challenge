
/* ==== FUN_00422070 @ 00422070 ==== 
 * signature: undefined FUN_00422070(void)
 * body: 00422070-00422083
 */

uint * __fastcall FUN_00422070(uint param_1)

{
  return (uint *)(param_1 & 0xfffffff0) + ((*(uint *)(param_1 & 0xfffffff0) & 0xfff) + 1) * -4;
}


