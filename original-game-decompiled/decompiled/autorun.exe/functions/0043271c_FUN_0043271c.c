
/* ==== FUN_0043271c @ 0043271c ==== 
 * signature: undefined __register FUN_0043271c(undefined * param_1)
 * body: 0043271c-004327f6
 */

void FUN_0043271c(undefined *param_1)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  undefined *local_8;
  
  local_c = (undefined *)0x0;
  pcStack_1c = (code *)0x432735;
  local_8 = param_1;
  FUN_00403e1c((int)param_1);
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  do {
    do {
      uVar1 = FUN_004326c0((int *)&local_8,DAT_004497b4);
    } while ((char)uVar1 != '\0');
    uVar1 = FUN_004326c0((int *)&local_8,&DAT_00432810);
  } while ((((char)uVar1 != '\0') ||
           (uVar1 = FUN_004326c0((int *)&local_8,DAT_004497b8), (char)uVar1 != '\0')) ||
          (uVar1 = FUN_004326c0((int *)&local_8,DAT_004497bc), (char)uVar1 != '\0'));
  if (local_8 != (undefined *)0x0) {
    uVar3 = 8;
    do {
      FUN_004324bc(uVar3,(int *)&local_c);
      iVar2 = FUN_00407bec(local_8,local_c);
      if (iVar2 == 0) break;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x256);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004327fe;
  pcStack_20 = (code *)0x4327f6;
  FUN_00403a0c((int *)&local_c,2);
  return;
}


