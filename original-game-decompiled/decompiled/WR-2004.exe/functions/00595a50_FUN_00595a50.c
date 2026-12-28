
/* ==== FUN_00595a50 @ 00595a50 ==== 
 * signature: undefined FUN_00595a50(void)
 * body: 00595a50-00595b3e
 */

undefined4 __fastcall FUN_00595a50(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 local_80 [128];
  
  FUN_00564390(local_80,0x80);
  puVar3 = (undefined1 *)FUN_00554180(local_80,s_NetImmerse_File_Format_00644958);
  if (puVar3 != local_80) {
    DAT_00658b14 = 2;
    iVar4 = 0;
    do {
      cVar1 = "is not a NIF file"[iVar4];
      (&DAT_00658b80)[iVar4] = cVar1;
      iVar4 = iVar4 + 1;
    } while (cVar1 != '\0');
    return 0;
  }
  (**(code **)(**(int **)(param_1 + 0x48) + 8))((uint *)(param_1 + 4),4);
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 < DAT_006589fc) {
    DAT_00658b14 = 3;
    FUN_00553aaf(&DAT_00658b80,&DAT_00644954,"NIF version is too old");
    return 0;
  }
  if (DAT_006584b0 < uVar2) {
    DAT_00658b14 = 4;
    FUN_00553aaf(&DAT_00658b80,&DAT_00644954,"unknown NIF version");
    return 0;
  }
  (**(code **)(**(int **)(param_1 + 0x48) + 8))(param_1 + 8,4);
  return 1;
}


