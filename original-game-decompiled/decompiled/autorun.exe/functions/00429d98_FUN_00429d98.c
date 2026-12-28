
/* ==== FUN_00429d98 @ 00429d98 ==== 
 * signature: undefined __register FUN_00429d98(int * param_1, int * param_2)
 * body: 00429d98-00429dc9
 */

void FUN_00429d98(int *param_1,int *param_2)

{
  bool bVar1;
  
  if ((((short)param_2[1] == 1) || ((short)param_2[1] == 2)) &&
     (bVar1 = FUN_00428770((HWND)param_2[2],param_2), bVar1)) {
    return;
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


