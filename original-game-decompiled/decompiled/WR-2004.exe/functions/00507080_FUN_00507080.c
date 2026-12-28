
/* ==== FUN_00507080 @ 00507080 ==== 
 * signature: undefined FUN_00507080(void)
 * body: 00507080-005070bb
 */

undefined4 __thiscall FUN_00507080(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      cVar1 = FUN_00506d20(param_2);
      if (cVar1 == '\0') {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  return 1;
}


