
/* ==== FUN_00477cd0 @ 00477cd0 ==== 
 * signature: undefined FUN_00477cd0(void)
 * body: 00477cd0-00477dd6
 */

int * __fastcall FUN_00477cd0(int *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  char local_5;
  undefined1 local_4;
  undefined3 uStack_3;
  
  uVar2 = *(ushort *)(*param_1 + 2);
  uVar6 = 0;
  if (uVar2 == 0) {
    return param_1;
  }
  do {
    uVar1 = *(undefined1 *)(*param_1 + 6 + uVar6);
    _local_4 = CONCAT31(uStack_3,uVar1);
    iVar5 = FUN_0055a133(uVar1);
    if (iVar5 != 0) {
      local_5 = FUN_0055a30c(uVar1);
      if (local_5 == '\0') {
        puVar4 = (ushort *)*param_1;
        if (uVar6 < puVar4[1]) {
          if (1 < *puVar4) {
            *puVar4 = *puVar4 - 1;
            uVar3 = *(undefined2 *)(*param_1 + 2);
            iVar5 = FUN_00477340(*param_1 + 6,uVar3,uVar3);
            *param_1 = iVar5;
          }
          *(short *)(*param_1 + 2) = (short)uVar6;
          *(undefined1 *)((uVar6 & 0xffff) + 6 + *param_1) = 0;
        }
      }
      else {
        puVar4 = (ushort *)*param_1;
        if (uVar6 < puVar4[1]) {
          if (1 < *puVar4) {
            *puVar4 = *puVar4 - 1;
            uVar3 = *(undefined2 *)(*param_1 + 2);
            iVar5 = FUN_00477340(*param_1 + 6,uVar3,uVar3);
            *param_1 = iVar5;
          }
          *(char *)(*param_1 + 6 + uVar6) = local_5;
        }
        else {
          FUN_004773d0(&local_5,1);
        }
      }
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < uVar2);
  return param_1;
}


