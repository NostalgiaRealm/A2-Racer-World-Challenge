
/* ==== FUN_004f9800 @ 004f9800 ==== 
 * signature: undefined FUN_004f9800(void)
 * body: 004f9800-004f9854
 */

int FUN_004f9800(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined **ppuVar2;
  
  switch(param_2) {
  case 0:
    ppuVar2 = (undefined **)&DAT_0063a528;
    break;
  case 1:
    ppuVar2 = (undefined **)&DAT_0063a524;
    break;
  case 2:
    ppuVar2 = &PTR_DAT_0063a520;
    break;
  case 3:
    ppuVar2 = &PTR_DAT_0063a51c;
    break;
  case 4:
    ppuVar2 = (undefined **)&DAT_0063a518;
    break;
  default:
    goto switchD_004f9809_default;
  }
  iVar1 = FUN_00554c20(param_1,ppuVar2);
  if (iVar1 == 0) {
switchD_004f9809_default:
    iVar1 = -1;
  }
  return iVar1;
}


