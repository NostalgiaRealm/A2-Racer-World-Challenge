
/* ==== FUN_004bd9c0 @ 004bd9c0 ==== 
 * signature: undefined FUN_004bd9c0(void)
 * body: 004bd9c0-004bd9dd
 */

int __thiscall FUN_004bd9c0(int param_1,int param_2,int param_3)

{
  return (int)(param_2 + (uint)*(ushort *)(param_1 + 0xc) * 10 + param_3) %
         (int)(uint)*(ushort *)(param_1 + 0xc);
}


