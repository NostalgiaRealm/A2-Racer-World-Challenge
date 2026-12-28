
/* ==== FUN_004ba470 @ 004ba470 ==== 
 * signature: undefined FUN_004ba470(void)
 * body: 004ba470-004ba489
 */

int __thiscall FUN_004ba470(int param_1,int param_2,int param_3)

{
  return (int)(param_2 + (uint)*(ushort *)(param_1 + 0xc) * 10 + param_3) %
         (int)(uint)*(ushort *)(param_1 + 0xc);
}


