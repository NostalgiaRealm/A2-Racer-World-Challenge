
/* ==== FUN_00407f98 @ 00407f98 ==== 
 * signature: int __register FUN_00407f98(undefined * param_1, undefined * param_2)
 * body: 00407f98-00407fe4
 */

int FUN_00407f98(undefined *param_1,undefined *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00403c68((int)param_2);
  pcVar2 = FUN_00403e2c(param_1);
  do {
    if (iVar1 < 1) {
      return iVar1;
    }
    if ((param_2[iVar1 + -1] != '\0') &&
       (pcVar3 = FUN_004082c4(pcVar2,param_2[iVar1 + -1]), pcVar3 != (char *)0x0)) {
      uVar4 = FUN_0040b35c(param_2,iVar1);
      if ((char)uVar4 != '\x02') {
        return iVar1;
      }
      iVar1 = iVar1 + -1;
    }
    iVar1 = iVar1 + -1;
  } while( true );
}


