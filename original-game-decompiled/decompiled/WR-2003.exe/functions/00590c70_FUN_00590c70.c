
/* ==== FUN_00590c70 @ 00590c70 ==== 
 * signature: undefined FUN_00590c70(void)
 * body: 00590c70-00590cac
 */

int __thiscall FUN_00590c70(int param_1,int param_2,int param_3,int param_4)

{
  if ((3 < *(int *)(param_1 + 8)) && (*(int *)(param_1 + 8) < 7)) {
    return 0;
  }
  return (*(int *)(*(int *)(param_1 + 0x30) + param_4 * 4) * param_3 + param_2) *
         *(int *)(param_1 + 0x40) + *(int *)(*(int *)(param_1 + 0x38) + param_4 * 4) +
         *(int *)(param_1 + 0x2c);
}


