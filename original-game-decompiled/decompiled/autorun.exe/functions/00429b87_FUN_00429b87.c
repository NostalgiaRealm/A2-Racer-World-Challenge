
/* ==== FUN_00429b87 @ 00429b87 ==== 
 * signature: undefined1 __register FUN_00429b87(int param_1, undefined1 param_2, undefined4 * param_3)
 * body: 00429b87-00429b87
 */

undefined1 FUN_00429b87(int param_1,undefined1 param_2,undefined4 *param_3)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  
  uStack_18 = *param_3;
  uStack_14 = param_3[1];
  auStack_10[0] = 0;
  if (*(short *)(param_1 + 0x1d2) != 0) {
    (**(code **)(param_1 + 0x1d0))
              (*(undefined4 *)(param_1 + 0x1d4),param_1,param_2,auStack_10,&uStack_18);
  }
  return auStack_10[0];
}


