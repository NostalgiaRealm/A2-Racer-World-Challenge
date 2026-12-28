
/* ==== FUN_00557df0 @ 00557df0 ==== 
 * signature: undefined FUN_00557df0(void)
 * body: 00557df0-00557e80
 */

void FUN_00557df0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00423d90(0x30);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00471080();
  }
  FUN_0049dd10(uVar2);
  iVar1 = FUN_00423d90(0x30);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00612840();
  }
  FUN_0049dd10(uVar2);
  iVar1 = FUN_00423d90(0x30);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006125b0();
  }
  FUN_0049dd10(uVar2);
  iVar1 = FUN_00423d90(0x30);
  if (iVar1 != 0) {
    uVar2 = FUN_00612ac0();
    FUN_0049dd10(uVar2);
    return;
  }
  FUN_0049dd10(0);
  return;
}


