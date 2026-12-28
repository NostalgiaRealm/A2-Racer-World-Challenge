
/* ==== FUN_00592010 @ 00592010 ==== 
 * signature: undefined FUN_00592010(void)
 * body: 00592010-00592064
 */

undefined4 __thiscall FUN_00592010(float *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = -1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  uVar2 = FUN_00423d90();
  FUN_005595ff(uVar2,s___g__g__g____g_0065236c,(double)*param_1,(double)param_1[1],
               (double)param_1[2],(double)param_1[3]);
  return uVar2;
}


