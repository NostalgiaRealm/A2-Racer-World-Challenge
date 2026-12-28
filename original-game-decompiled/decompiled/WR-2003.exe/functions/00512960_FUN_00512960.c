
/* ==== FUN_00512960 @ 00512960 ==== 
 * signature: undefined FUN_00512960(void)
 * body: 00512960-005129b2
 */

void __thiscall FUN_00512960(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  FUN_00512230();
  iVar2 = 0;
  if (*(short *)(param_1 + 0x3c) != 0) {
    do {
      cVar1 = FUN_00606410(param_2);
      if (cVar1 != '\0') {
        FUN_00512720(param_3,param_4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x3c));
  }
  return;
}


