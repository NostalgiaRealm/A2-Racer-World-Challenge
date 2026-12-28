
/* ==== FUN_00475330 @ 00475330 ==== 
 * signature: undefined FUN_00475330(void)
 * body: 00475330-004753d9
 */

undefined4 * FUN_00475330(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char local_800 [2047];
  undefined1 local_1;
  
  DAT_006560ac = 1;
  local_1 = 0;
  FUN_00554565(local_800,0x7ff,param_2,&stack0x0000000c);
  uVar3 = 0xffffffff;
  pcVar5 = local_800;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  iVar4 = ~uVar3 - 1;
  if (iVar4 == 0) {
    if (DAT_006560a8 == (short *)0x0) {
      DAT_006560a8 = (short *)FUN_004751e0(0,0,0);
    }
    *DAT_006560a8 = *DAT_006560a8 + 1;
    *param_1 = DAT_006560a8;
    DAT_006560ac = 0;
    return param_1;
  }
  uVar2 = FUN_004751e0(local_800,iVar4,iVar4);
  *param_1 = uVar2;
  DAT_006560ac = 0;
  return param_1;
}


