
/* ==== FUN_004f8540 @ 004f8540 ==== 
 * signature: undefined FUN_004f8540(void)
 * body: 004f8540-004f85de
 */

undefined4 FUN_004f8540(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((-1 < param_1) && (param_1 < 0x20)) {
    iVar1 = (&DAT_006573f4)[param_1 * 4];
    if (-1 < iVar1) {
      if (*(int *)(&DAT_006573f0 + param_1 * 0x10) == 0) {
        uVar2 = FUN_004f95f0(iVar1);
        return uVar2;
      }
      if (*(int *)(&DAT_006573f0 + param_1 * 0x10) != 1) {
        return 0xffffffff;
      }
      uVar2 = FUN_005611e3(iVar1,0,1);
      uVar3 = FUN_005611e3((&DAT_006573f4)[param_1 * 4],0,2);
      FUN_005611e3((&DAT_006573f4)[param_1 * 4],uVar2,0);
      return uVar3;
    }
  }
  if (DAT_00657700 != -6) {
    _strncpy(&DAT_00657600,s_Invalid_handle_0063a2d4,0xff);
    DAT_00657700 = -6;
  }
  return 0xffffffff;
}


