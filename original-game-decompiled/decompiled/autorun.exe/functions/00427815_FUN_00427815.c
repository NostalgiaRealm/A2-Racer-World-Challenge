
/* ==== FUN_00427815 @ 00427815 ==== 
 * signature: bool __register FUN_00427815(int param_1, int param_2)
 * body: 00427812-00427822
 */

bool FUN_00427815(int param_1,int param_2)

{
  for (; (param_2 != 0 && (param_1 != param_2)); param_2 = *(int *)(param_2 + 0x24)) {
  }
  return param_2 != 0;
}


