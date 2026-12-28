
/* ==== FUN_0042513a @ 0042513a ==== 
 * signature: undefined __register FUN_0042513a(int param_1, undefined4 param_2, undefined4 param_3, undefined1 * param_4, undefined1 param_5, undefined4 param_6)
 * body: 0042513a-0042513b
 */

void FUN_0042513a(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 undefined1 param_5,undefined4 param_6)

{
  *param_4 = 0;
  if (*(short *)(param_1 + 0xda) != 0) {
    *param_4 = 1;
    (**(code **)(param_1 + 0xd8))
              (*(undefined4 *)(param_1 + 0xdc),param_1,param_2,param_4,param_5,param_6,param_3);
  }
  return;
}


