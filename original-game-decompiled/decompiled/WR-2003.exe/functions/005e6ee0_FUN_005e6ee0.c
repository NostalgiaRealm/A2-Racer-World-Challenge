
/* ==== FUN_005e6ee0 @ 005e6ee0 ==== 
 * signature: undefined FUN_005e6ee0(void)
 * body: 005e6ee0-005e6fca
 */

void FUN_005e6ee0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  size_t _Count;
  size_t _Count_00;
  char *pcVar4;
  char local_c8 [200];
  
  FUN_005595ff(local_c8,&DAT_00659fc4,param_1);
  if (param_2 != (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
    pcVar4 = local_c8;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_005595ff(local_c8 + (~uVar2 - 1),&PTR_s_CORONA_0063ae98,*param_2);
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
    pcVar4 = local_c8;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_005595ff(local_c8 + (~uVar2 - 1),s__2_2g_00659fbc,*param_3,param_3[1]);
  }
  uVar2 = 0xffffffff;
  pcVar4 = local_c8;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = ~uVar2 - 1;
  DAT_00667bc0 = DAT_00667bc0 + iVar3;
  _Count = 0x1ff - iVar3;
  if ((int)_Count < 0) {
    _Count = 0;
  }
  _Count_00 = _Count;
  if ((0x4f < DAT_00667bc0) && (0 < (int)_Count)) {
    _Count_00 = _Count - 1;
    DAT_00667bc0 = iVar3;
    _strncat(&DAT_006679c0,&DAT_0063bb6c,_Count);
  }
  _strncat(&DAT_006679c0,local_c8,_Count_00);
  return;
}


