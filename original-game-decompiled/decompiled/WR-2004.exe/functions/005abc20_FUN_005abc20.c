
/* ==== FUN_005abc20 @ 005abc20 ==== 
 * signature: undefined FUN_005abc20(void)
 * body: 005abc20-005abc7a
 */

undefined1 __thiscall FUN_005abc20(int param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  
  cVar2 = FUN_00576d60(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar1 = *(ushort *)(param_1 + 0x14);
  if (uVar1 == *(ushort *)(param_2 + 0x14)) {
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if (*(float *)(*(int *)(param_1 + 0x18) + (uint)uVar3 * 4) !=
            *(float *)(*(int *)(param_2 + 0x18) + (uint)uVar3 * 4)) {
          return 0;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    return 1;
  }
  return 0;
}


