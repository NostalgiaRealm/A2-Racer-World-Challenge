
/* ==== FUN_00595e30 @ 00595e30 ==== 
 * signature: undefined FUN_00595e30(void)
 * body: 00595e30-00595f2e
 */

undefined1 __thiscall FUN_00595e30(int param_1,char *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int local_24 [9];
  
  uVar2 = DAT_006437cc;
  DAT_006437cc = 0;
  puVar1 = (undefined4 *)(param_1 + 0x2c);
  thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x2c));
  uVar6 = 0xffffffff;
  pcVar7 = param_2;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar3 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar3 != '\0');
  pcVar5 = (char *)thunk_FUN_00479a60(~uVar6);
  *puVar1 = pcVar5;
  pcVar7 = param_2;
  do {
    cVar3 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar5 = cVar3;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  FUN_00403770(puVar1);
  FUN_005644b0(*puVar1,0);
  cVar3 = (**(code **)(local_24[0] + 4))();
  if (cVar3 == '\0') {
    DAT_00658b14 = 1;
    FUN_00553aaf(&DAT_00658b80,s__s__s_00644970,param_2,"cannot load file");
    DAT_006437cc = uVar2;
    FUN_00564640();
    return 0;
  }
  *(int **)(param_1 + 0x48) = local_24;
  cVar3 = (**(code **)(local_24[0] + 4))();
  if (cVar3 == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00595b40();
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  DAT_006437cc = uVar2;
  FUN_0048b270();
  FUN_00564640();
  return uVar4;
}


