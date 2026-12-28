
/* ==== FUN_004bd4d0 @ 004bd4d0 ==== 
 * signature: undefined FUN_004bd4d0(void)
 * body: 004bd4d0-004bd4f3
 */

undefined4 __thiscall FUN_004bd4d0(int param_1,int param_2)

{
  if ((param_2 < (int)(uint)*(ushort *)(param_1 + 0xc)) &&
     (*(int *)(*(int *)(param_1 + 8) + param_2 * 4) != 0)) {
    return 1;
  }
  return 0;
}


