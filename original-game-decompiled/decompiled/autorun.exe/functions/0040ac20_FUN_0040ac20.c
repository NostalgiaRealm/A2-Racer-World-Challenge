
/* ==== FUN_0040ac20 @ 0040ac20 ==== 
 * signature: undefined __register FUN_0040ac20(void)
 * body: 0040ac20-0040ac7d
 */

void FUN_0040ac20(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_10;
  undefined1 local_c;
  
  iVar1 = FUN_004027b8();
  for (iVar3 = 0; (iVar3 < 7 && (iVar1 != (&DAT_00449200)[iVar3 * 2])); iVar3 = iVar3 + 1) {
  }
  if (iVar3 < 7) {
    piVar2 = FUN_0040aa68((int *)&DAT_004070a4,'\x01',(undefined4 *)(&DAT_00449204)[iVar3 * 2]);
  }
  else {
    local_c = 0;
    local_10 = iVar1;
    piVar2 = (int *)FUN_0040ab60((int)&DAT_004070a4,'\x01',(undefined4 *)PTR_PTR_00449aec,0,
                                 &local_10);
  }
  piVar2[3] = iVar1;
  return;
}


