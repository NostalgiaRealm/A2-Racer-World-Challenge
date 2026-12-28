
/* ==== FUN_00426abc @ 00426abc ==== 
 * signature: undefined __register FUN_00426abc(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00426abc-00426aed
 */

void FUN_00426abc(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 uStack_10;
  
  local_14 = *param_2;
  uStack_10 = param_2[1];
  if (*(short *)(param_1 + 0x11a) != 0) {
    (**(code **)(param_1 + 0x118))(*(undefined4 *)(param_1 + 0x11c),param_1,&local_14,param_3);
  }
  return;
}


