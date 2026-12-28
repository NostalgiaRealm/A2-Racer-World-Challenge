
/* ==== FUN_0042480a @ 0042480a ==== 
 * signature: undefined __register FUN_0042480a(int * param_1, uint * param_2)
 * body: 0042480a-0042480b
 */

void FUN_0042480a(int *param_1,uint *param_2)

{
  int *piVar1;
  bool bVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *puStack_c;
  uint *puStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_c = (uint *)0x0;
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcVar3 = (code *)&stack0xfffffffc;
  puStack_8 = param_2;
  if (((*(byte *)(param_1 + 0x10) & 0x20) != 0) &&
     (uVar5 = (*(byte *)(param_1 + 8) & 1) == 0, pcVar3 = (code *)&stack0xfffffffc, (bool)uVar5)) {
    FUN_00424a2c((int)param_1,(int *)&puStack_c);
    FUN_00403d78((uint *)param_1[2],puStack_c);
    pcVar3 = pcStack_1c;
    if ((bool)uVar5) {
      piVar1 = (int *)param_1[1];
      if (piVar1 != (int *)0x0) {
        uVar4 = FUN_00402ed8(piVar1,(int)&PTR_FUN_00420d14);
        if (((char)uVar4 != '\0') && (pcVar3 = pcStack_1c, (*(byte *)(piVar1 + 8) & 1) != 0))
        goto LAB_0042486e;
      }
      bVar2 = true;
      goto LAB_00424874;
    }
  }
LAB_0042486e:
  pcStack_1c = pcVar3;
  bVar2 = false;
LAB_00424874:
  FUN_00414094(param_1,puStack_8);
  if (bVar2) {
    FUN_00424a5c((int)param_1,puStack_8);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004248a9;
  pcStack_20 = (code *)0x4248a1;
  FUN_004039e8((int *)&puStack_c);
  return;
}


