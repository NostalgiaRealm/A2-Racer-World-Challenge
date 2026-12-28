
/* ==== FUN_0041a340 @ 0041a340 ==== 
 * signature: undefined FUN_0041a340(void)
 * body: 0041a340-0041a450
 */

undefined4 FUN_0041a340(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  undefined4 *local_4;
  
  iVar1 = FUN_00479a60(0x2c);
  uVar3 = 0;
  if (iVar1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = FUN_0051a8e4(param_1);
  }
  local_c = 1;
  thunk_FUN_00480530();
  iVar1 = FUN_0054ee30();
  if (*(short *)(iVar1 + 4) != 0) {
    do {
      FUN_0054f750(&local_4,uVar3);
      if (local_4 != (undefined4 *)0x0) {
        iVar1 = local_4[1];
        local_4[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          local_4[1] = -1;
          (**(code **)*local_4)(1);
        }
      }
      if (DAT_006560cc == 0) {
        iVar1 = FUN_00479a60(0x18);
        if (iVar1 == 0) {
          DAT_006560cc = 0;
        }
        else {
          DAT_006560cc = FUN_0047a210();
        }
      }
      uVar2 = FUN_00503500();
      uVar2 = FUN_0047a5d0(uVar2);
      FUN_00475e60(uVar2);
      FUN_0051aa33(auStack_8,local_c);
      local_c = 0;
      FUN_00475e70();
      uVar3 = uVar3 + 1;
      iVar1 = FUN_0054ee30();
    } while (uVar3 < *(ushort *)(iVar1 + 4));
  }
  return param_1;
}


