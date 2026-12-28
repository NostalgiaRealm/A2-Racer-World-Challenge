
/* ==== FUN_0059caa0 @ 0059caa0 ==== 
 * signature: undefined FUN_0059caa0(void)
 * body: 0059caa0-0059cba0
 */

undefined4 __fastcall FUN_0059caa0(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_80 [128];
  
  FUN_00569d20(local_80,0x80);
  puVar2 = (undefined1 *)FUN_00559cd0(local_80,s_NetImmerse_File_Format_00652fd4);
  if (puVar2 == local_80) {
    (**(code **)(**(int **)(param_1 + 0x48) + 8))((uint *)(param_1 + 4),4);
    uVar3 = *(uint *)(param_1 + 4);
    if (uVar3 < DAT_00667080) {
      DAT_006671c0 = 3;
      FUN_005595ff(&DAT_00667230,&DAT_00652fd0,"NIF version is too old");
      return 0;
    }
    if (DAT_00666ae4 < uVar3) {
      DAT_006671c0 = 4;
      FUN_005595ff(&DAT_00667230,&DAT_00652fd0,"unknown NIF version");
      return 0;
    }
    (**(code **)(**(int **)(param_1 + 0x48) + 8))(param_1 + 8,4);
    return 1;
  }
  uVar3 = 0xffffffff;
  pcVar5 = "is not a NIF file";
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = (char *)&DAT_00667230;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  DAT_006671c0 = 2;
  return 0;
}


