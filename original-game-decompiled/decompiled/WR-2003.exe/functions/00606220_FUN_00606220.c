
/* ==== FUN_00606220 @ 00606220 ==== 
 * signature: undefined FUN_00606220(void)
 * body: 00606220-00606289
 */

undefined1 FUN_00606220(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uVar4;
  char *pcVar5;
  
  cVar1 = FUN_00605d70(param_1,param_2,&param_1,&param_2);
  if (cVar1 == '\0') {
    uVar3 = 0xffffffff;
    param_1 = param_3;
    pcVar5 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    param_2 = ~uVar3 - 1;
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  uVar2 = FUN_00477fb0(param_1,0,param_2);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  return uVar4;
}


