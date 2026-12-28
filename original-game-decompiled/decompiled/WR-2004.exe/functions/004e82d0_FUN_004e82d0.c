
/* ==== FUN_004e82d0 @ 004e82d0 ==== 
 * signature: undefined FUN_004e82d0(void)
 * body: 004e82d0-004e83ff
 */

void FUN_004e82d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  iVar1 = param_1;
  FUN_00489d70(&param_1,param_1,s_Effect_00638620,s_TargetName_006386a8,&DAT_00654ebc);
  if (*(short *)(param_1 + 2) == 0) {
    FUN_004e8050(iVar1);
    FUN_004e8190(iVar1);
    FUN_00475e70();
    return;
  }
  FUN_004f5cd0(local_8,iVar1,&param_1);
  puVar2 = local_4;
  cVar3 = FUN_004e5600(local_4,local_8);
  puVar5 = puVar2;
  if (cVar3 == '\0') {
    uVar6 = 0;
    if (puVar2[0x3c] != 0) {
      do {
        uVar4 = *(uint *)(puVar2[0x3a] + uVar6 * 4);
        if (uVar4 != 0) {
          cVar3 = FUN_004079d0(&DAT_00658890);
          uVar4 = -(uint)(cVar3 != '\0') & uVar4;
          if ((uVar4 != 0) &&
             (puVar5 = (undefined4 *)FUN_004f5df0(uVar4), puVar5 != (undefined4 *)0x0))
          goto LAB_004e8386;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)puVar2[0x3c]);
    }
  }
  else {
LAB_004e8386:
    if (puVar5 != (undefined4 *)0x0) {
      FUN_004e8050(puVar5);
      FUN_004e8190(puVar5);
      FUN_004e5650(puVar5,0);
    }
  }
  if ((local_4 != (undefined4 *)0x0) &&
     (iVar1 = local_4[1], local_4[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*local_4)(1);
  }
  FUN_00475e70();
  FUN_00475e70();
  return;
}


