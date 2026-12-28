
/* ==== FUN_005e1720 @ 005e1720 ==== 
 * signature: undefined FUN_005e1720(void)
 * body: 005e1720-005e18b1
 */

void FUN_005e1720(undefined4 param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  char *pcVar4;
  double dVar5;
  
  if (0xc1 < param_2) {
    return;
  }
  if ((&DAT_0065a4a2)[param_2] != '\0') {
    return;
  }
  bVar1 = (&DAT_0065a3e0)[param_2];
  if (bVar1 == 0) {
    FUN_00553791();
    return;
  }
  if (('\x05' < (char)bVar1) &&
     (*(double *)(&DAT_00659878 + param_2 * 2) == *(double *)(&DAT_0065a568 + (uint)bVar1 * 8))) {
    return;
  }
  if (((char)bVar1 < '\x05') &&
     ((&DAT_00659878)[param_2 * 2] == *(int *)(&DAT_0065a568 + (uint)bVar1 * 8))) {
    return;
  }
  if (*(int *)(&DAT_00659f54 + param_2 * 4) == 0) {
    return;
  }
  (&DAT_0065a4a2)[param_2] = 1;
  sVar3 = *(short *)(&DAT_0065a25c + param_2 * 2);
  if ((sVar3 != -1) && ((&DAT_00659878)[(uint)(byte)sVar3 * 2] == 0)) {
    FUN_00553791(param_1,s__0_cnt__0064de8c);
    goto LAB_005e1899;
  }
  cVar2 = (&DAT_0065a3e0)[param_2];
  if (cVar2 < '\x05') {
LAB_005e1846:
    if (sVar3 == -1) {
      FUN_00553791(param_1,&PTR_s_merical_Design__Ltd__00643714_0x11_0064de80,
                   (&DAT_00659878)[param_2 * 2]);
      goto LAB_005e1899;
    }
    if (('\x04' < cVar2) || (sVar3 == -1)) goto LAB_005e1899;
    dVar5 = (double)(int)(&DAT_00659878)[param_2 * 2] /
            (double)(int)(&DAT_00659878)[(uint)(byte)(&DAT_0065a25c)[param_2 * 2] * 2];
    pcVar4 = s__7_3g_0064de78;
  }
  else {
    if (sVar3 != -1) {
      if ('\x04' < cVar2) {
        if (sVar3 != -1) {
          dVar5 = *(double *)(&DAT_00659878 + param_2 * 2) /
                  (double)(int)(&DAT_00659878)[(uint)(byte)(&DAT_0065a25c)[param_2 * 2] * 2];
          pcVar4 = s__7_2g_0064de84;
          goto LAB_005e1890;
        }
        if ('\x04' < cVar2) goto LAB_005e1899;
      }
      goto LAB_005e1846;
    }
    dVar5 = (double)CONCAT44(*(undefined4 *)(&DAT_0065987c + param_2 * 8),
                             (&DAT_00659878)[param_2 * 2]);
    pcVar4 = s__7_2g_0064de84;
  }
LAB_005e1890:
  FUN_00553791(param_1,pcVar4,dVar5);
LAB_005e1899:
  FUN_00553791(param_1,&DAT_0064de70,*(undefined4 *)(&DAT_00659f54 + param_2 * 4));
  return;
}


