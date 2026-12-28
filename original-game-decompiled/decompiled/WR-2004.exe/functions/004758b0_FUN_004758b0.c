
/* ==== FUN_004758b0 @ 004758b0 ==== 
 * signature: undefined FUN_004758b0(void)
 * body: 004758b0-00475935
 */

undefined4 * __thiscall FUN_004758b0(int *param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  ushort uVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  uVar4 = 0xffffffff;
  pcVar6 = param_3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar5 = (uint)*(ushort *)(*param_1 + 2);
  psVar3 = (short *)FUN_004751e0(*param_1 + 6,uVar5 + (~uVar4 - 1),uVar5);
  FUN_00475260(param_3,~uVar4 - 1);
  *param_2 = psVar3;
  *psVar3 = *psVar3 + 1;
  *psVar3 = *psVar3 + -1;
  if (*psVar3 == 0) {
    uVar2 = psVar3[2];
    if (DAT_006560c0 == 0) {
      FUN_00479960();
    }
    FUN_00479a20(psVar3,uVar2 + 6);
  }
  return param_2;
}


