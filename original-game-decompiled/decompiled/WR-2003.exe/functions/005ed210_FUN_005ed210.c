
/* ==== FUN_005ed210 @ 005ed210 ==== 
 * signature: undefined FUN_005ed210(void)
 * body: 005ed210-005ed3ad
 */

void FUN_005ed210(undefined4 param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  char *pcVar4;
  double dVar5;
  
  if (0xc1 < param_2) {
    return;
  }
  if ((&DAT_00668b5a)[param_2] != '\0') {
    return;
  }
  bVar1 = (&DAT_00668a98)[param_2];
  if (bVar1 == 0) {
    FUN_005592e1(param_1,&DAT_0063ba34,*(undefined4 *)(&DAT_0066860c + param_2 * 4));
    return;
  }
  if (('\x05' < (char)bVar1) &&
     ((double)(&DAT_00667f30)[param_2] == *(double *)(&DAT_00668c20 + (uint)bVar1 * 8))) {
    return;
  }
  if (((char)bVar1 < '\x05') &&
     (*(int *)(&DAT_00667f30 + param_2) == *(int *)(&DAT_00668c20 + (uint)bVar1 * 8))) {
    return;
  }
  if (*(int *)(&DAT_0066860c + param_2 * 4) == 0) {
    return;
  }
  (&DAT_00668b5a)[param_2] = 1;
  sVar3 = *(short *)(&DAT_00668914 + param_2 * 2);
  if ((sVar3 != -1) && (*(int *)(&DAT_00667f30 + (byte)sVar3) == 0)) {
    FUN_005592e1(param_1,s__0_cnt__0065c470);
    goto LAB_005ed395;
  }
  cVar2 = (&DAT_00668a98)[param_2];
  if (cVar2 < '\x05') {
LAB_005ed341:
    if (sVar3 == -1) {
      FUN_005592e1(param_1,&PTR_s_pgrade_00643724_1_0065c464,
                   *(undefined4 *)(&DAT_00667f30 + param_2));
      goto LAB_005ed395;
    }
    if (('\x04' < cVar2) || (sVar3 == -1)) goto LAB_005ed395;
    dVar5 = (double)*(int *)(&DAT_00667f30 + param_2) /
            (double)*(int *)(&DAT_00667f30 + (byte)(&DAT_00668914)[param_2 * 2]);
    pcVar4 = s__7_3g_0065c45c;
  }
  else {
    if (sVar3 != -1) {
      if ('\x04' < cVar2) {
        if (sVar3 != -1) {
          dVar5 = (double)(&DAT_00667f30)[param_2] /
                  (double)*(int *)(&DAT_00667f30 + (byte)(&DAT_00668914)[param_2 * 2]);
          pcVar4 = s__7_2g_0065c468;
          goto LAB_005ed38c;
        }
        if ('\x04' < cVar2) goto LAB_005ed395;
      }
      goto LAB_005ed341;
    }
    dVar5 = (double)CONCAT44(*(undefined4 *)((int)&DAT_00667f30 + param_2 * 8 + 4),
                             *(undefined4 *)(&DAT_00667f30 + param_2));
    pcVar4 = s__7_2g_0065c468;
  }
LAB_005ed38c:
  FUN_005592e1(param_1,pcVar4,dVar5);
LAB_005ed395:
  FUN_005592e1(param_1,&DAT_0065c454,*(undefined4 *)(&DAT_0066860c + param_2 * 4));
  return;
}


