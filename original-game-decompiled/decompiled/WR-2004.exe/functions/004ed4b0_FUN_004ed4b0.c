
/* ==== FUN_004ed4b0 @ 004ed4b0 ==== 
 * signature: undefined FUN_004ed4b0(void)
 * body: 004ed4b0-004ed5f5
 */

void FUN_004ed4b0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 local_10 [8];
  int local_8;
  undefined4 *local_4;
  
  iVar4 = param_1;
  FUN_00489d70(&param_1,param_1,s_Effect_00638620,s_TargetName_006386a8,&DAT_00654ebc);
  if (*(short *)(param_1 + 2) == 0) {
    FUN_004ed600(iVar4,0);
    FUN_00475e70();
    return;
  }
  FUN_004f5cd0(&local_8,iVar4,&param_1);
  puVar1 = local_4;
  piVar3 = (int *)FUN_004e55d0(local_10,local_4);
  iVar4 = __strcmpi((char *)(*piVar3 + 6),(char *)(local_8 + 6));
  FUN_00475e70();
  puVar6 = puVar1;
  if (iVar4 == 0) {
LAB_004ed587:
    if (puVar6 != (undefined4 *)0x0) {
      FUN_004ed600(puVar6,0);
      FUN_004e5650(puVar6,0);
    }
  }
  else {
    uVar7 = 0;
    if (puVar1[0x3c] != 0) {
      do {
        uVar5 = *(uint *)(puVar1[0x3a] + uVar7 * 4);
        if (uVar5 != 0) {
          cVar2 = FUN_004079d0(&DAT_00658890);
          uVar5 = -(uint)(cVar2 != '\0') & uVar5;
          if ((uVar5 != 0) &&
             (puVar6 = (undefined4 *)FUN_004f5df0(uVar5), puVar6 != (undefined4 *)0x0))
          goto LAB_004ed587;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)puVar1[0x3c]);
    }
  }
  if ((local_4 != (undefined4 *)0x0) &&
     (iVar4 = local_4[1], local_4[1] = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)*local_4)(1);
  }
  FUN_00475e70();
  FUN_00475e70();
  return;
}


