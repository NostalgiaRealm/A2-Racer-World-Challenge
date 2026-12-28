
/* ==== FUN_0058ee50 @ 0058ee50 ==== 
 * signature: undefined FUN_0058ee50(void)
 * body: 0058ee50-0058ee97
 */

undefined4 __thiscall
FUN_0058ee50(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (param_1 == param_2) {
    return 0;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                    (*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,param_6,param_7,param_8,
                     *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_2 + 0x50));
  return uVar1;
}


