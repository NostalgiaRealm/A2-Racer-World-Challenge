
/* ==== FUN_00475c40 @ 00475c40 ==== 
 * signature: undefined FUN_00475c40(void)
 * body: 00475c40-00475ce8
 */

undefined4 * FUN_00475c40(undefined4 *param_1,char *param_2,int *param_3)

{
  char cVar1;
  ushort uVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  if (param_2 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar6 = param_2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar5 = ~uVar4 - 1;
    if (iVar5 != 0) {
      psVar3 = (short *)FUN_004751e0(param_2,iVar5,iVar5);
      goto LAB_00475c85;
    }
  }
  if (DAT_006560a8 == (short *)0x0) {
    DAT_006560a8 = (short *)FUN_004751e0(0,0,0);
  }
  *DAT_006560a8 = *DAT_006560a8 + 1;
  psVar3 = DAT_006560a8;
LAB_00475c85:
  FUN_00475260(*param_3 + 6,*(undefined2 *)(*param_3 + 2));
  *param_1 = psVar3;
  *psVar3 = *psVar3 + 1;
  *psVar3 = *psVar3 + -1;
  if (*psVar3 == 0) {
    uVar2 = psVar3[2];
    if (DAT_006560c0 == 0) {
      FUN_00479960();
    }
    FUN_00479a20(psVar3,uVar2 + 6);
  }
  return param_1;
}


