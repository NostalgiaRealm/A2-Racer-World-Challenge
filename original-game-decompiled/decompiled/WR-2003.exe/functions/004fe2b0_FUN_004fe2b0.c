
/* ==== FUN_004fe2b0 @ 004fe2b0 ==== 
 * signature: undefined FUN_004fe2b0(void)
 * body: 004fe2b0-004fe304
 */

int FUN_004fe2b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined **ppuVar2;
  
  switch(param_2) {
  case 0:
    ppuVar2 = (undefined **)&DAT_006489b0;
    break;
  case 1:
    ppuVar2 = (undefined **)&DAT_006489ac;
    break;
  case 2:
    ppuVar2 = &PTR_DAT_006489a8;
    break;
  case 3:
    ppuVar2 = &PTR_DAT_006489a4;
    break;
  case 4:
    ppuVar2 = (undefined **)&DAT_006489a0;
    break;
  default:
    goto switchD_004fe2b9_default;
  }
  iVar1 = FUN_0055a770(param_1,ppuVar2);
  if (iVar1 == 0) {
switchD_004fe2b9_default:
    iVar1 = -1;
  }
  return iVar1;
}


