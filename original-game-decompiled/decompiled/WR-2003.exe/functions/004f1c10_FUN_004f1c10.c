
/* ==== FUN_004f1c10 @ 004f1c10 ==== 
 * signature: undefined FUN_004f1c10(void)
 * body: 004f1c10-004f1d4b
 */

void FUN_004f1c10(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 local_c [4];
  int local_8;
  undefined4 *local_4;
  
  iVar4 = param_1;
  FUN_0048bfe0(&param_1,param_1,s_Effect_00646a64,s_TargetName_00646af0,&DAT_006633a4);
  if (*(short *)(param_1 + 2) == 0) {
    FUN_004f1d50(iVar4,0);
    FUN_004780a0();
    return;
  }
  FUN_004fa6b0(&local_8,iVar4,&param_1);
  puVar1 = local_4;
  piVar3 = (int *)FUN_004e9c20(local_c,local_4);
  iVar4 = __strcmpi((char *)(*piVar3 + 6),(char *)(local_8 + 6));
  FUN_004780a0();
  puVar6 = puVar1;
  if (iVar4 == 0) {
LAB_004f1cd9:
    if (puVar6 != (undefined4 *)0x0) {
      FUN_004f1d50(puVar6,0);
      FUN_004e9ca0(puVar6,0);
    }
  }
  else {
    uVar7 = 0;
    if (puVar1[0x3c] != 0) {
      do {
        uVar5 = *(uint *)(puVar1[0x3a] + uVar7 * 4);
        if (uVar5 != 0) {
          cVar2 = FUN_00407a70(&DAT_00666f00);
          uVar5 = -(uint)(cVar2 != '\0') & uVar5;
          if ((uVar5 != 0) &&
             (puVar6 = (undefined4 *)FUN_004fa7e0(uVar5), puVar6 != (undefined4 *)0x0))
          goto LAB_004f1cd9;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)puVar1[0x3c]);
    }
  }
  if (((local_4 != (undefined4 *)0x0) &&
      (iVar4 = local_4[1], local_4[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
     (local_4 != (undefined4 *)0x0)) {
    (**(code **)*local_4)(1);
  }
  FUN_004780a0();
  FUN_004780a0();
  return;
}


