
/* ==== FUN_00407a80 @ 00407a80 ==== 
 * signature: undefined __register FUN_00407a80(void)
 * body: 00407a80-00407aa9
 */

void FUN_00407a80(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_00449130;
  puVar1 = DAT_00449130 + 1;
  DAT_00449130 = (undefined4 *)*DAT_00449130;
  *(undefined4 *)PTR_DAT_00449a74 = *puVar1;
  pcVar2 = (code *)puVar3[2];
  FUN_004026d0((int)puVar3);
  (*pcVar2)();
  return;
}


