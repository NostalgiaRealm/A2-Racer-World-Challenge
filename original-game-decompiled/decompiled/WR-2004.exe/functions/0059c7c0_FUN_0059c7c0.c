
/* ==== FUN_0059c7c0 @ 0059c7c0 ==== 
 * signature: undefined FUN_0059c7c0(void)
 * body: 0059c7c0-0059c7e8
 */

void __thiscall FUN_0059c7c0(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      *param_3 = cVar1 - *(char *)(param_1 + 8);
      param_3 = param_3 + 1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0x12));
  }
  return;
}


