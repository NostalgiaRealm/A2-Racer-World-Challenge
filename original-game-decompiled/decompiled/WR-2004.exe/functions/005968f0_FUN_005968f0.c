
/* ==== FUN_005968f0 @ 005968f0 ==== 
 * signature: undefined FUN_005968f0(void)
 * body: 005968f0-00596959
 */

uint FUN_005968f0(char *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  char local_10 [16];
  
  iVar3 = -(int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)(local_10 + iVar3)] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  bVar4 = 0x18;
  uVar5 = 0;
  iVar3 = FUN_00553b01(local_10,&DAT_00643a68);
  while (iVar3 != 0) {
    iVar3 = FUN_00553c28(iVar3);
    bVar2 = bVar4 & 0x1f;
    bVar4 = bVar4 - 8;
    uVar5 = uVar5 | iVar3 << bVar2;
    iVar3 = FUN_00553b01(0,&DAT_00643a68);
  }
  return uVar5;
}


