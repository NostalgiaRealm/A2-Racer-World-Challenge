
/* ==== FUN_004e4390 @ 004e4390 ==== 
 * signature: undefined FUN_004e4390(void)
 * body: 004e4390-004e43da
 */

void __thiscall FUN_004e4390(int param_1,char param_2)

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
      FUN_005719a0(uVar1,1,param_2 != '\0',1);
      *(char *)(param_1 + 0xd8) = param_2;
    }
    param_1 = *(int *)(param_1 + 0x1c8);
  } while (param_1 != 0);
  return;
}


