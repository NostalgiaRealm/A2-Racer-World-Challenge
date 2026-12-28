
/* ==== FUN_004e8930 @ 004e8930 ==== 
 * signature: undefined FUN_004e8930(void)
 * body: 004e8930-004e897a
 */

void __thiscall FUN_004e8930(int param_1,char param_2)

{
  undefined4 uVar1;
  
  do {
    if (*(char *)(param_1 + 0xd8) != param_2) {
      if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(param_1 + 0x6c);
      }
      FUN_00576e00(uVar1,1,param_2 != '\0',1);
      *(char *)(param_1 + 0xd8) = param_2;
    }
    param_1 = *(int *)(param_1 + 0x1c8);
  } while (param_1 != 0);
  return;
}


