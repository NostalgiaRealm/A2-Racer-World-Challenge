
/* ==== FUN_00475730 @ 00475730 ==== 
 * signature: undefined FUN_00475730(void)
 * body: 00475730-0047579a
 */

undefined4 * __thiscall FUN_00475730(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  if (param_4 == -1) {
    uVar3 = 0xffffffff;
    pcVar4 = (char *)(*param_1 + 6 + param_3);
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    param_4 = ~uVar3 - 1;
  }
  if (param_4 == 0) {
    if (DAT_006560a8 == (short *)0x0) {
      DAT_006560a8 = (short *)FUN_004751e0(0,0,0);
    }
    *DAT_006560a8 = *DAT_006560a8 + 1;
    *param_2 = DAT_006560a8;
    return param_2;
  }
  uVar2 = FUN_004751e0(*param_1 + 6 + param_3,param_4,param_4);
  *param_2 = uVar2;
  return param_2;
}


