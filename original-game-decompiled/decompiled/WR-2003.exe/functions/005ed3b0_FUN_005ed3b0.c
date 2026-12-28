
/* ==== FUN_005ed3b0 @ 005ed3b0 ==== 
 * signature: undefined FUN_005ed3b0(void)
 * body: 005ed3b0-005ed484
 */

void FUN_005ed3b0(undefined4 param_1,int param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  
  bVar3 = false;
  iVar4 = param_2 + 1;
  if ((&DAT_00668a98)[(byte)(&DAT_00668540)[param_2]] != '\0') {
    iVar4 = param_2;
  }
  if (iVar4 < DAT_00668c68) {
    do {
      bVar1 = (&DAT_00668540)[iVar4];
      bVar2 = (&DAT_00668a98)[bVar1];
      if (bVar2 == 0) break;
      if (((((char)bVar2 < '\x06') ||
           ((double)(&DAT_00667f30)[bVar1] != *(double *)(&DAT_00668c20 + (uint)bVar2 * 8))) &&
          (('\x04' < (char)bVar2 ||
           (*(int *)(&DAT_00667f30 + bVar1) != *(int *)(&DAT_00668c20 + (uint)bVar2 * 8))))) &&
         ((&DAT_00668b5a)[bVar1] == '\0')) {
        bVar3 = true;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00668c68);
    if (bVar3) {
      FUN_005592e1(param_1,&DAT_0063bb6c);
      for (; param_2 < iVar4; param_2 = param_2 + 1) {
        FUN_005ed210(param_1,(&DAT_00668540)[param_2],0);
      }
    }
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4;
  }
  return;
}


