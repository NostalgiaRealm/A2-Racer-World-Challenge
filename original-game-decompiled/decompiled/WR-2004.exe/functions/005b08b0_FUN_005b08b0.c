
/* ==== FUN_005b08b0 @ 005b08b0 ==== 
 * signature: undefined FUN_005b08b0(void)
 * body: 005b08b0-005b08e8
 */

bool __thiscall FUN_005b08b0(int *param_1,int param_2)

{
  int *local_8;
  
  for (local_8 = param_1; (local_8 != (int *)0x0 && (*local_8 != param_2));
      local_8 = (int *)local_8[1]) {
  }
  return local_8 != (int *)0x0;
}


